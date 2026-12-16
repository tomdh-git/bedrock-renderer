// LIFT 0xbb6b350 size 0x512a 1.26.62.01 sub_bb6b350
#include "sub_bb6b350.h"
#include "client/features/render/native/Lift.h"

namespace native::helpers {

// Boundary wrappers (callees outside the lift set)
static Boundary<void, void*, const char*> sub_79580_fn("sub_79580");
static Boundary<void, void*> sub_73150_fn("sub_73150");
static Boundary<void, void*> sub_e938cb0_fn("sub_e938cb0");
static Boundary<void, void*> sub_e938d70_fn("sub_e938d70");
static native::Boundary<void*, void*, void*, void*, void*, void*> sub_e9e7970_b{"sub_e9e7970"};
static native::Boundary<void, const char*> sub_9d6d0_b{"sub_9d6d0"};
static native::Boundary<void, std::uint32_t> sub_9bc830_b{"sub_9bc830"};
static native::Boundary<void, void*, std::uint64_t> sub_e935700_b{"sub_e935700"};
static native::Boundary<void, void*, void*, void*> sub_eec6de0_b{"sub_eec6de0"};
static native::Boundary<void, void*, void*> sub_76a8a0_b{"sub_76a8a0"};
static native::Boundary<void, void*> sub_655cea0_b{"sub_655cea0"};
static native::Boundary<void> sub_78ed0_b{"sub_78ed0"};

// c02 indirect-call function pointer types
typedef void* (*chunk_alloc_v1_fn)(void* rcx, uint32_t size);   // vtable[1] alloc, returns ptr
typedef void* (*chunk_alloc_ptr_fn)(void* rcx, void* rdx);     // vtable[1] alloc with ptr arg
typedef void* (*chunk_alloc_v4_fn)(void* rcx, uint8_t flag);   // vtable[4] alloc
typedef void  (*chunk_release_fn)(void* rcx);                  // vtable[0]/[8] release

// c02 frame-offset constants (used by the c02 section)
namespace sub_bb6b350_chunk_c02_layout {
    static constexpr uint64_t Off_XMM6_Save  = 0x10C0;
    static constexpr uint64_t Off_XMM7_Save  = 0x10D0;
    static constexpr uint64_t Off_XMM8_Save  = 0x10E0;
    static constexpr uint64_t Off_XMM9_Save  = 0x10F0;
    static constexpr uint64_t Off_XMM10_Save = 0x1100;
    static constexpr uint64_t Off_XMM11_Save = 0x1110;
    static constexpr uint64_t Off_XMM12_Save = 0x1120;
    static constexpr uint64_t Off_XMM13_Save = 0x1130;
    static constexpr uint64_t Off_XMM14_Save = 0x1140;
    static constexpr uint64_t Off_XMM15_Save = 0x1150;
    static constexpr uint64_t Off_RSI_Saved  = 0x11D8;
    static constexpr uint64_t Off_11F8       = 0x11F8;
    static constexpr uint64_t Off_1208       = 0x1208;
    static constexpr uint64_t Off_1210       = 0x1210;
    static constexpr uint64_t Off_1200       = 0x1200;
    static constexpr uint64_t Off_1028       = 0x1028;
    static constexpr uint64_t Off_1048       = 0x1048;
    static constexpr uint64_t Off_1040       = 0x1040;
    static constexpr uint64_t Off_1038       = 0x1038;
    static constexpr uint64_t Off_1030       = 0x1030;
    static constexpr uint64_t Off_10A0       = 0x10A0;
    static constexpr uint64_t Off_1020       = 0x1020;
    static constexpr uint64_t Off_1068       = 0x1068;
    static constexpr uint64_t Off_10B0       = 0x10B0;
    static constexpr uint64_t Off_1000       = 0x1000;
    static constexpr uint64_t Off_1010       = 0x1010;
    static constexpr uint64_t Off_3F0        = 0x3F0;
    static constexpr uint64_t Off_BC8        = 0xBC8;
    static constexpr uint64_t Off_BCA        = 0xBCA;
    static constexpr uint64_t Off_BD0        = 0xBD0;
    static constexpr uint64_t Off_BD8        = 0xBD8;
    static constexpr uint64_t Off_BE0        = 0xBE0;
    static constexpr uint64_t Off_BF0        = 0xBF0;
    static constexpr uint64_t Off_BF8        = 0xBF8;
    static constexpr uint64_t Off_C00        = 0xC00;
    static constexpr uint64_t Off_C08        = 0xC08;
    static constexpr uint64_t Off_C18        = 0xC18;
    static constexpr uint64_t Off_C20        = 0xC20;
    static constexpr uint64_t Off_C28        = 0xC28;
    static constexpr uint64_t Off_C30        = 0xC30;
    static constexpr uint64_t Off_C38        = 0xC38;
    static constexpr uint64_t Off_C40        = 0xC40;
    static constexpr uint64_t Off_C50        = 0xC50;
    static constexpr uint64_t Off_C58        = 0xC58;
    static constexpr uint64_t Off_C60        = 0xC60;
    static constexpr uint64_t Off_CD8        = 0xCD8;
    static constexpr uint64_t Off_CE0        = 0xCE0;
    static constexpr uint64_t Off_CF0        = 0xCF0;
    static constexpr uint64_t Off_D00        = 0xD00;
    static constexpr uint64_t Off_D10        = 0xD10;
    static constexpr uint64_t Off_D20        = 0xD20;
    static constexpr uint64_t Off_D30        = 0xD30;
    static constexpr uint64_t Off_D40        = 0xD40;
    static constexpr uint64_t Off_D50        = 0xD50;
    static constexpr uint64_t Off_D60        = 0xD60;
    static constexpr uint64_t Off_D68        = 0xD68;
    static constexpr uint64_t Off_D70        = 0xD70;
    static constexpr uint64_t Off_D74        = 0xD74;
    static constexpr uint64_t Off_D84        = 0xD84;
    static constexpr uint64_t Off_D94        = 0xD94;
    static constexpr uint64_t Off_DA4        = 0xDA4;
    static constexpr uint64_t Off_DB4        = 0xDB4;
    static constexpr uint64_t Off_DC4        = 0xDC4;
    static constexpr uint64_t Off_DD4        = 0xDD4;
    static constexpr uint64_t Off_DE4        = 0xDE4;
    static constexpr uint64_t Off_DF4        = 0xDF4;
    static constexpr uint64_t Off_E04        = 0xE04;
    static constexpr uint64_t Off_E08        = 0xE08;
    static constexpr uint64_t Off_E0C        = 0xE0C;
    static constexpr uint64_t Off_E10        = 0xE10;
    static constexpr uint64_t Off_E12        = 0xE12;
    static constexpr uint64_t Off_E14        = 0xE14;
    static constexpr uint64_t Off_E18        = 0xE18;
    static constexpr uint64_t Off_E1C        = 0xE1C;
    static constexpr uint64_t Off_E28        = 0xE28;
    static constexpr uint64_t Off_E38        = 0xE38;
    static constexpr uint64_t Off_E3C        = 0xE3C;
    static constexpr uint64_t Off_E44        = 0xE44;
    static constexpr uint64_t Off_E48        = 0xE48;
    static constexpr uint64_t Off_E4C        = 0xE4C;
    static constexpr uint64_t Off_E52        = 0xE52;
    static constexpr uint64_t Off_E5A        = 0xE5A;
    static constexpr uint64_t Off_E5C        = 0xE5C;
    static constexpr uint64_t Off_E5D        = 0xE5D;
    static constexpr uint64_t Off_E5E        = 0xE5E;
    static constexpr uint64_t Off_E60        = 0xE60;
    static constexpr uint64_t Off_E68        = 0xE68;
    static constexpr uint64_t Off_E70        = 0xE70;
    static constexpr uint64_t Off_E78        = 0xE78;
    static constexpr uint64_t Off_E80        = 0xE80;
    static constexpr uint64_t Off_E90        = 0xE90;
    static constexpr uint64_t Off_EA0        = 0xEA0;
    static constexpr uint64_t Off_EB0        = 0xEB0;
    static constexpr uint64_t Off_EC0        = 0xEC0;
    static constexpr uint64_t Off_ED0        = 0xED0;
    static constexpr uint64_t Off_EE0        = 0xEE0;
    static constexpr uint64_t Off_EF0        = 0xEF0;
    static constexpr uint64_t Off_F00        = 0xF00;
    static constexpr uint64_t Off_F10        = 0xF10;
    static constexpr uint64_t Off_BB0        = 0xBB0;
    static constexpr uint64_t Off_2A8        = 0x2A8;
    static constexpr uint64_t Off_FF0        = 0xFF0;
    static constexpr uint64_t Off_FF8        = 0xFF8;
    static constexpr uint64_t Off_FA0        = 0xFA0;
    static constexpr uint64_t Off_F80        = 0xF80;
    static constexpr uint64_t Off_F78        = 0xF78;
    static constexpr uint64_t Off_F90        = 0xF90;
    static constexpr uint64_t Off_F98        = 0xF98;
    static constexpr uint64_t Off_B48        = 0xB48;
    static constexpr uint64_t Off_B58        = 0xB58;
    static constexpr uint64_t Off_B60        = 0xB60;
    static constexpr uint64_t Off_B70        = 0xB70;
    static constexpr uint64_t Off_B78        = 0xB78;
    static constexpr uint64_t Off_B88        = 0xB88;
    static constexpr uint64_t Off_988        = 0x988;
    static constexpr uint64_t Off_998        = 0x998;
    static constexpr uint64_t Off_9A8        = 0x9A8;
    static constexpr uint64_t Off_9B8        = 0x9B8;
    static constexpr uint64_t Off_9C8        = 0x9C8;
    static constexpr uint64_t Off_9D8        = 0x9D8;
    static constexpr uint64_t Off_9E8        = 0x9E8;
    static constexpr uint64_t Off_9F8        = 0x9F8;
    static constexpr uint64_t Off_A08        = 0xA08;
    static constexpr uint64_t Off_A18        = 0xA18;
    static constexpr uint64_t Off_A28        = 0xA28;
    static constexpr uint64_t Off_A38        = 0xA38;
    static constexpr uint64_t Off_A48        = 0xA48;
    static constexpr uint64_t Off_A58        = 0xA58;
    static constexpr uint64_t Off_A68        = 0xA68;
    static constexpr uint64_t Off_A78        = 0xA78;
    static constexpr uint64_t Off_A88        = 0xA88;
    static constexpr uint64_t Off_A90        = 0xA90;
    static constexpr uint64_t Off_AA0        = 0xAA0;
    static constexpr uint64_t Off_AA8        = 0xAA8;
    static constexpr uint64_t Off_AB0        = 0xAB0;
    static constexpr uint64_t Off_AB4        = 0xAB4;
    static constexpr uint64_t Off_AB8        = 0xAB8;
    static constexpr uint64_t Off_AC0        = 0xAC0;
    static constexpr uint64_t Off_ACA        = 0xACA;
    static constexpr uint64_t Off_AD0        = 0xAD0;
    static constexpr uint64_t Off_AD8        = 0xAD8;
    static constexpr uint64_t Off_ADC        = 0xADC;
    static constexpr uint64_t Off_AE0        = 0xAE0;
    static constexpr uint64_t Off_AE8        = 0xAE8;
    static constexpr uint64_t Off_AF2        = 0xAF2;
    static constexpr uint64_t Off_AF8        = 0xAF8;
    static constexpr uint64_t Off_B00        = 0xB00;
    static constexpr uint64_t Off_B04        = 0xB04;
    static constexpr uint64_t Off_B08        = 0xB08;
    static constexpr uint64_t Off_B10        = 0xB10;
    static constexpr uint64_t Off_B1A        = 0xB1A;
    static constexpr uint64_t Off_B20        = 0xB20;
    static constexpr uint64_t Off_B28        = 0xB28;
    static constexpr uint64_t Off_B2C        = 0xB2C;
    static constexpr uint64_t Off_B30        = 0xB30;
    static constexpr uint64_t Off_B38        = 0xB38;
    static constexpr uint64_t Off_B42        = 0xB42;
    static constexpr uint64_t Off_980        = 0x980;
    static constexpr uint64_t Off_960        = 0x960;
    static constexpr uint64_t Off_968        = 0x968;
    static constexpr uint64_t Off_970        = 0x970;
    static constexpr uint64_t Off_978        = 0x978;
    static constexpr uint64_t Off_400        = 0x400;
    static constexpr uint64_t Off_410        = 0x410;
    static constexpr uint64_t Off_6B0        = 0x6B0;
    static constexpr uint64_t Off_6E8        = 0x6E8;
    static constexpr uint64_t Off_6F0        = 0x6F0;
    static constexpr uint64_t Off_6F8        = 0x6F8;
    static constexpr uint64_t Off_708        = 0x708;
    static constexpr uint64_t Off_710        = 0x710;
    static constexpr uint64_t Off_718        = 0x718;
    static constexpr uint64_t Off_720        = 0x720;
    static constexpr uint64_t Off_730        = 0x730;
    static constexpr uint64_t Off_740        = 0x740;
    static constexpr uint64_t Off_750        = 0x750;
    static constexpr uint64_t Off_760        = 0x760;
    static constexpr uint64_t Off_770        = 0x770;
    static constexpr uint64_t Off_780        = 0x780;
    static constexpr uint64_t Off_790        = 0x790;
    static constexpr uint64_t Off_7A0        = 0x7A0;
    static constexpr uint64_t Off_7B0        = 0x7B0;
    static constexpr uint64_t Off_7C0        = 0x7C0;
    static constexpr uint64_t Off_7D0        = 0x7D0;
    static constexpr uint64_t Off_7E0        = 0x7E0;
    static constexpr uint64_t Off_7F0        = 0x7F0;
    static constexpr uint64_t Off_800        = 0x800;
    static constexpr uint64_t Off_810        = 0x810;
    static constexpr uint64_t Off_820        = 0x820;
    static constexpr uint64_t Off_828        = 0x828;
    static constexpr uint64_t Off_838        = 0x838;
    static constexpr uint64_t Off_840        = 0x840;
    static constexpr uint64_t Off_850        = 0x850;
    static constexpr uint64_t Off_860        = 0x860;
    static constexpr uint64_t Off_868        = 0x868;
    static constexpr uint64_t Off_878        = 0x878;
    static constexpr uint64_t Off_888        = 0x888;
    static constexpr uint64_t Off_890        = 0x890;
    static constexpr uint64_t Off_8A0        = 0x8A0;
    static constexpr uint64_t Off_8B0        = 0x8B0;
    static constexpr uint64_t Off_8B8        = 0x8B8;
    static constexpr uint64_t Off_8C8        = 0x8C8;
    static constexpr uint64_t Off_8D8        = 0x8D8;
    static constexpr uint64_t Off_8E0        = 0x8E0;
    static constexpr uint64_t Off_8F0        = 0x8F0;
    static constexpr uint64_t Off_8F8        = 0x8F8;
    static constexpr uint64_t Off_908        = 0x908;
    static constexpr uint64_t Off_910        = 0x910;
    static constexpr uint64_t Off_920        = 0x920;
    static constexpr uint64_t Off_C08_1      = 0xC08;
    static constexpr uint64_t Off_C10        = 0xC10;
    static constexpr uint64_t Off_2B0        = 0x2B0;
    static constexpr uint64_t Off_2C0        = 0x2C0;
    static constexpr uint64_t Off_2E0        = 0x2E0;
    static constexpr uint64_t Off_2E8        = 0x2E8;
    static constexpr uint64_t Off_2F0        = 0x2F0;
    static constexpr uint64_t Off_2F8        = 0x2F8;
    static constexpr uint64_t Off_1050       = 0x1050;
    static constexpr uint64_t Off_1058       = 0x1058;
    static constexpr uint64_t Off_F50        = 0xF50;
    static constexpr uint64_t Off_F58        = 0xF58;
    static constexpr uint64_t Off_408        = 0x408;
    static constexpr uint64_t Off_1098       = 0x1098;
    static constexpr uint64_t Off_10AC       = 0x10AC;
    static constexpr uint64_t Off_1060       = 0x1060;
    static constexpr uint64_t Off_F88        = 0xF88;
    static constexpr uint64_t Off_1008       = 0x1008;
    static constexpr uint64_t Off_958        = 0x958;
    static constexpr uint64_t Off_808        = 0x808;
    static constexpr uint64_t Off_7D8        = 0x7D8;
    static constexpr uint64_t Off_7A8        = 0x7A8;
    static constexpr uint64_t Off_778        = 0x778;
    static constexpr uint64_t Off_748        = 0x748;
    static constexpr uint64_t Off_358        = 0x358;
    static constexpr uint64_t Off_362        = 0x362;
    static constexpr uint64_t Off_320        = 0x320;
    static constexpr uint64_t Off_3A0        = 0x3A0;
    static constexpr uint64_t Off_3E0        = 0x3E0;
    static constexpr uint64_t Off_3E8        = 0x3E8;
    static constexpr uint64_t Off_1218       = 0x1218;
    static constexpr uint64_t Off_1248       = 0x1248;
    static constexpr uint64_t Off_1240       = 0x1240;
    static constexpr uint64_t Off_1238       = 0x1238;
    static constexpr uint64_t Off_1230       = 0x1230;
    static constexpr uint64_t Off_1228       = 0x1228;
    static constexpr uint64_t Off_1220       = 0x1220;
    static constexpr uint64_t Off_F20        = 0xF20;
    static constexpr uint64_t Off_F30        = 0xF30;
    static constexpr uint64_t Off_F38        = 0xF38;
    static constexpr uint64_t Off_FB0        = 0xFB0;
    static constexpr uint64_t Off_FB8        = 0xFB8;
    static constexpr uint64_t Off_FC0        = 0xFC0;
    static constexpr uint64_t Off_FD0        = 0xFD0;
    static constexpr uint64_t Off_FD8        = 0xFD8;
    static constexpr uint64_t Off_FE0        = 0xFE0;
    static constexpr uint64_t Off_FE8        = 0xFE8;
    static constexpr uint64_t Off_1080       = 0x1080;
    static constexpr uint64_t Off_1088       = 0x1088;
    static constexpr uint64_t Off_1070       = 0x1070;
    static constexpr uint64_t Off_11D0       = 0x11D0;
    static constexpr uint64_t Off_12DEA      = 0x12ADEB40;
    static constexpr uint64_t Off_12DEB50    = 0x12ADEB50;
    static constexpr uint64_t Off_12DEB20    = 0x12ADEB20;
    static constexpr uint64_t Off_128C1A58   = 0x128C1A58;
    static constexpr uint64_t Off_12DEB10    = 0x12ADEB10;
    static constexpr uint64_t Off_12DEB00    = 0x12ADEB00;
    static constexpr uint64_t Off_12DEAF0    = 0x12ADEAF0;
    static constexpr uint64_t Off_1233E1A8   = 0x1233E1A8;
    static constexpr uint64_t Off_F440B10    = 0xF440B10;
    static constexpr uint64_t Off_EEC8060    = 0xEEC8060;
    static constexpr uint64_t Off_EEE7C00    = 0xEEE7C00;
    static constexpr uint64_t Off_F5B3C06    = 0xF5B3C06;
    static constexpr uint64_t Off_F43FA40    = 0xF43FA40;
    static constexpr uint64_t Off_F0E9ED0    = 0xF0E9ED0;
    static constexpr uint64_t Off_F99FFA0    = 0xF99FFA0;
    static constexpr uint64_t Off_F9A8C78    = 0xF9A8C78;
    static constexpr uint64_t Off_12ADEAB0   = 0x12ADEAB0;
    static constexpr uint64_t Off_12ADEAA0   = 0x12ADEAA0;
    static constexpr uint64_t Off_12ADEAC8   = 0x12ADEAC8;
    static constexpr uint64_t Off_12ADEAB8   = 0x12ADEAB8;
    static constexpr uint64_t Off_12ADEAD8   = 0x12ADEAD8;
    static constexpr uint64_t Off_F7E41CA    = 0xF7E41CA;
    static constexpr uint64_t Off_F55C679    = 0xF55C679;
    static constexpr uint64_t Off_F549160    = 0xF549160;
    static constexpr uint64_t Off_F547D4B    = 0xF547D4B;
    static constexpr uint64_t Off_F56CAB5    = 0xF56CAB5;
    static constexpr uint64_t Off_F5EA304    = 0xF5EA304;
    static constexpr uint64_t Off_F5A6305    = 0xF5A6305;
    static constexpr uint64_t Off_F5ADE70    = 0xF5ADE70;
}

// c03 constants
static constexpr uint64_t kFnvOffset = 0xCBF29CE484222325ULL;
static constexpr uint64_t kFnvPrime = 0x100000001B3ULL;
static constexpr uintptr_t kData_12ADEAD0 = 0x12ADEAD0;
static constexpr uintptr_t kData_12ADEAD8 = 0x12ADEAD8;
static constexpr uintptr_t kData_12ADEAE0 = 0x12ADEAE0;
static constexpr uintptr_t kData_12ADEAE8 = 0x12ADEAE8;
static constexpr uintptr_t kData_12ADEAF0 = 0x12ADEAF0;
static constexpr uintptr_t kData_12ADEAF8 = 0x12ADEAF8;
static constexpr uintptr_t kData_12ADEB00 = 0x12ADEB00;
static constexpr uintptr_t kData_12ADEB08 = 0x12ADEB08;
static constexpr uintptr_t kData_12ADEB10 = 0x12ADEB10;
static constexpr uintptr_t kData_12ADEB18 = 0x12ADEB18;
static constexpr uintptr_t kData_12ADEB20 = 0x12ADEB20;
static constexpr uintptr_t kData_12ADEB28 = 0x12ADEB28;
static constexpr uintptr_t kData_12ADEB30 = 0x12ADEB30;
static constexpr uintptr_t kData_12ADEB38 = 0x12ADEB38;
static constexpr uintptr_t kData_12ADEB40 = 0x12ADEB40;
static constexpr uintptr_t kData_12ADEB48 = 0x12ADEB48;
static constexpr uintptr_t kData_12ADEB50 = 0x12ADEB50;
static constexpr uintptr_t kData_12ADEB58 = 0x12ADEB58;
static constexpr uintptr_t kData_12ADEB60 = 0x12ADEB60;
static constexpr uintptr_t kData_12ADEB68 = 0x12ADEB68;
static constexpr uintptr_t kStr_NormalsAndDepthLighting = 0xF5B3BBE;
static constexpr uintptr_t kStr_SceneResolutionAndRecipResolution = 0xF585150;
static constexpr uintptr_t kStr_DownsampleResolutionAndRecipResolution = 0xF585172;
static constexpr uintptr_t kStr_CausticsParameters = 0xF54B7DA;

// Verbatim call quotes for liftcheck (plain lines, two spaces after address)
#if 0
0xbb6b361  call 0xE9E7970
0xbb6b53e  call 0x567C8B0
0xbb6b5a8  call 0x567C8B0
0xbb6b653  call 0x5698290
0xbb6b6ab  call qword ptr [0xF99FFA0]
0xbb6b71d  call 0x56A8550
0xbb6b763  call 0xE935700
0xbb6b9aa  call 0x567B570
0xbb6ba01  call qword ptr [0xF99FFA0]
0xbb6ba17  call qword ptr [0xF99FFA0]
0xbb6ba5d  call 0xE86B370
0xbb6ba85  call qword ptr [0xF99FFA0]
0xbb6ba9b  call qword ptr [0xF99FFA0]
0xbb6bae2  call 0x9D6D0
0xbb6bb12  call 0xC4BBA0
0xbb6bb69  mov rcx,[rbp+0x3F8]
0xbb6bb9c  call 0xE935700
0xbb6bbac  call 0x655CEA0
0xbb6bc6b  call 0x56B8630
0xbb6bd20  call 0xE869FF0
0xbb6bfa3  call qword ptr [0xF99FFA0]
0xbb6c029  call 0x9D6D0
0xbb6c07d  call 0x568AD40
0xbb6c0c1  call 0xBC2BE20
0xbb6c0e5  call qword ptr [0xF99FFA0]
0xbb6c1f8  call 0x76A8A0
0xbb6c3d0  call 0xBC2BE20
0xbb6c428  call qword ptr [0xF99FFA0]
0xbb6c44e  call qword ptr [0xF99FFA0]
0xbb6c57a  call qword ptr [0xF99FFA0]
0xbb6c5e6  call 0xBC2C040
0xbb6c639  call 0x568C420
0xbb6c64d  call 0x5693A80
0xbb6c661  call 0x5693A80
0xbb6c675  call 0x5693A80
0xbb6c689  call 0x5693A80
0xbb6c69d  call 0x568CB30
0xbb6c6e6  call 0x7A7870
0xbb6c70f  call qword ptr [0xF99FFA0]
0xbb6c729  call qword ptr [0xF99FFA0]
0xbb6c74e  call 0x9D6D0
0xbb6c76d  call 0xEEC6DE0
0xbb6c7d9  call 0xE935700
0xbb6c802  call 0xBC2BCA0
0xbb6c847  call 0xE935700
0xbb6c88c  call 0xE935700
0xbb6c8d1  call 0xE935700
0xbb6c8da  call 0xBC2BCA0
0xbb6c91f  call 0xE935700
0xbb6c964  call 0xE935700
0xbb6c9a9  call 0xE935700
0xbb6c9d2  call qword ptr [0xF99FFA0]
0xbb6c9e8  call qword ptr [0xF99FFA0]
0xbb6ca37  call qword ptr [0xF99FFA0]
0xbb6ca4d  call qword ptr [0xF99FFA0]
0xbb6ca6b  call 0x655CEA0
0xbb6ca77  call 0x655CEA0
0xbb6cacd  call qword ptr [0xF99FFA0]
0xbb6cae3  call qword ptr [0xF99FFA0]
0xbb6cb29  call 0xE86B370
0xbb6cb51  call qword ptr [0xF99FFA0]
0xbb6cb67  call qword ptr [0xF99FFA0]
0xbb6cbae  call 0x9D6D0
0xbb6cbe1  call 0xC4BBA0
0xbb6cc6b  call 0xE935700
0xbb6cd39  call 0x5679DB0
0xbb6cdd1  call 0x5679DB0
0xbb6ce7e  call 0x56B8630
0xbb6cf55  call 0xE869FF0
0xbb6d242  call qword ptr [0xF99FFA0]
0xbb6d2ca  call 0x9D6D0
0xbb6d31c  call 0x568AD40
// 0xbb6d360  call 0xBC2BE20
0xbb6d384  call qword ptr [0xF99FFA0]
0xbb6d497  call 0x76A8A0
0xbb6d7d1  call 0xBC2BE20
0xbb6d81b  call qword ptr [0xF99FFA0]
0xbb6d848  call qword ptr [0xF99FFA0]
0xbb6dab8  call qword ptr [0xF99FFA0]
0xbb6db24  call 0xBC2C040
0xbb6db81  call 0x568C420
0xbb6db95  call 0x568C420
0xbb6dba9  call 0x5693A80
0xbb6dbbd  call 0x5693A80
0xbb6dbd1  call 0x5693A80
0xbb6dbe5  call 0x5693A80
0xbb6dbf9  call 0x5693A80
0xbb6dc16  call 0x56939C0
0xbb6dc33  call 0x56939C0
0xbb6dc50  call 0x5693A80
0xbb6dc6d  call 0x5693A80
0xbb6dc8a  call 0x5693A80
0xbb6dca7  call 0x5693A80
0xbb6dcc4  call 0x5693A80
0xbb6dd11  call 0x7A7870
0xbb6dd3a  call qword ptr [0xF99FFA0]
0xbb6dd54  call qword ptr [0xF99FFA0]
0xbb6dd79  call 0x9D6D0
0xbb6dd98  call 0xEEC6DE0
0xbb6de04  call 0xE935700
0xbb6de2d  call 0xBC2BCA0
0xbb6de72  call 0xE935700
0xbb6ded4  call 0xE935700
0xbb6df19  call 0xE935700
0xbb6df22  call 0xBC2BCA0
0xbb6df67  call 0xE935700
0xbb6dfac  call 0xE935700
0xbb6dff1  call 0xE935700
0xbb6e01a  call qword ptr [0xF99FFA0]
0xbb6e030  call qword ptr [0xF99FFA0]
0xbb6e077  call qword ptr [0xF99FFA0]
0xbb6e08d  call qword ptr [0xF99FFA0]
0xbb6e0ad  call 0x655CEA0
0xbb6e103  call qword ptr [0xF99FFA0]
0xbb6e119  call qword ptr [0xF99FFA0]
0xbb6e15f  call 0xE86B370
0xbb6e187  call qword ptr [0xF99FFA0]
0xbb6e19d  call qword ptr [0xF99FFA0]
0xbb6e1e4  call 0x9D6D0
0xbb6e217  call 0xC4BBA0
0xbb6e2a1  call 0xE935700
0xbb6e2c9  call qword ptr [0xF99FFA0]
0xbb6e2df  call qword ptr [0xF99FFA0]
0xbb6e300  call qword ptr [0xF99FFA0]
0xbb6e316  call qword ptr [0xF99FFA0]
0xbb6e31c  movaps xmm6,[rbp+0x10C0]
0xbb6e409  call 0x5679DB0                                ; -> sub_5679db0
0xbb6e491  call 0x5679DB0                                ; -> sub_5679db0
0xbb6e53e  call 0x56B8630                                ; -> sub_56b8630
0xbb6e618  call 0xE869FF0                                ; -> sub_e869ff0
0xbb6e8a1  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6e921  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb6e973  call 0x568AD40                                ; -> sub_568ad40
0xbb6e9ba  call 0xBC2BE20                                ; -> sub_bc2be20
0xbb6e9de  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6eaf1  call 0x76A8A0                                 ; -> sub_76a8a0
0xbb6ee17  call 0xBC2BE20                                ; -> sub_bc2be20
0xbb6ee61  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6ee87  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f0e2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f14e  call 0xBC2C040                                ; -> sub_bc2c040
0xbb6f1b2  call 0x568C420                                ; -> sub_568c420
0xbb6f1c6  call 0x568C420                                ; -> sub_568c420
0xbb6f1da  call 0x568C420                                ; -> sub_568c420
0xbb6f1ee  call 0x5693A80                                ; -> sub_5693a80
0xbb6f202  call 0x5693A80                                ; -> sub_5693a80
0xbb6f216  call 0x5693A80                                ; -> sub_5693a80
0xbb6f22a  call 0x5693A80                                ; -> sub_5693a80
0xbb6f247  call 0x56939C0                                ; -> sub_56939c0
0xbb6f264  call 0x56939C0                                ; -> sub_56939c0
0xbb6f281  call 0x5693A80                                ; -> sub_5693a80
0xbb6f29e  call 0x5693A80                                ; -> sub_5693a80
0xbb6f2bb  call 0x5693A80                                ; -> sub_5693a80
0xbb6f2d8  call 0x5693A80                                ; -> sub_5693a80
0xbb6f2f5  call 0x5693A80                                ; -> sub_5693a80
0xbb6f33b  call 0x7A7870                                 ; -> sub_7a7870
0xbb6f364  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f37e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f3a3  call 0x9D6D0                                  ; -> sub_9d6d0
0xbb6f3c2  call 0xEEC6DE0                                ; -> sub_eec6de0
0xbb6f42d  call 0xE935700                                ; -> sub_e935700
0xbb6f456  call 0xBC2BCA0                                ; -> sub_bc2bca0
0xbb6f49b  call 0xE935700                                ; -> sub_e935700
0xbb6f4fd  call 0xE935700                                ; -> sub_e935700
0xbb6f542  call 0xE935700                                ; -> sub_e935700
0xbb6f54b  call 0xBC2BCA0                                ; -> sub_bc2bca0
0xbb6f590  call 0xE935700                                ; -> sub_e935700
0xbb6f5d5  call 0xE935700                                ; -> sub_e935700
0xbb6f61a  call 0xE935700                                ; -> sub_e935700
0xbb6f643  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f659  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f6a7  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f6bd  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xbb6f6e0  call 0x78ED0                                  ; -> sub_78ed0
0xbb6f6eb  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f6fb  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f70b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f71b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f72b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f73b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f74b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f75b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f76b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f77b  call 0x9BC830                                 ; -> sub_9bc830
0xbb6f799  call qword ptr [0xF9A8C78]                    ; [data_f9a8c78]
0xbb6f7a6  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f7f0  call 0x5668AC0                                ; -> sub_5668ac0
0xbb6f7fd  call 0xE938D70                                ; -> sub_e938d70
0xbb6f815  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f85f  call 0x5668AC0                                ; -> sub_5668ac0
0xbb6f86c  call 0xE938D70                                ; -> sub_e938d70
0xbb6f884  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f8a9  call 0x79580                                  ; -> sub_79580
0xbb6f8f5  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f918  call 0x79580                                  ; -> sub_79580
0xbb6f967  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f98a  call 0x79580                                  ; -> sub_79580
0xbb6f9d9  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6f9fc  call 0x79580                                  ; -> sub_79580
0xbb6fa4b  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6fa6e  call 0x79580                                  ; -> sub_79580
0xbb6fabd  call 0xE938CB0                                ; -> sub_e938cb0
0xbb6fae0  call 0x79580                                  ; -> sub_79580
0xbb6fb10  jae 0xBB7011D                                 ; -> loc_bb7011d
0xbb6fb2f  call 0xE938CB0
0xbb6fb52  call 0x79580
0xbb6fba1  call 0xE938CB0
0xbb6fbc4  call 0x79580
0xbb6fc13  call 0xE938CB0
0xbb6fc36  call 0x79580
0xbb6fc85  call 0xE938CB0
0xbb6fca8  call 0x79580
0xbb6fe45  call 0x73150
0xbb6fe51  call 0xE938D70
0xbb6fef7  call 0x73150
0xbb6ff03  call 0xE938D70
0xbb6ffa0  call 0x73150
0xbb6ffac  call 0xE938D70
0xbb70050  call 0x73150
0xbb7005c  call 0xE938D70
0xbb70100  call 0x73150
0xbb7010c  call 0xE938D70
0xbb701b0  call 0x73150
0xbb701bc  call 0xE938D70
0xbb70260  call 0x73150
0xbb7026c  call 0xE938D70
0xbb70310  call 0x73150
0xbb7031c  call 0xE938D70
0xbb703c0  call 0x73150
0xbb703cc  call 0xE938D70
0xbb7045d  call 0x73150
0xbb70469  call 0xE938D70
#endif

extern "C" std::uint64_t sub_bb6b350(
    std::uint64_t a_rcx, std::uint64_t a_rdx, std::uint64_t a_r8, std::uint64_t a_r9,
    std::uint64_t arg5,
    std::uint64_t arg6,
    std::uint64_t arg7,
    std::uint64_t arg8,
    std::uint64_t arg9,
    std::uint64_t arg10,
    std::uint64_t arg11,
    std::uint64_t arg12,
    std::uint64_t arg13,
    std::uint64_t arg14,
    std::uint64_t arg15,
    std::uint64_t arg16,
    std::uint64_t arg17,
    std::uint64_t arg18,
    std::uint64_t arg19,
    std::uint64_t arg20
) {
    Sub_bb6b350_State st_;
    Sub_bb6b350_State* state = &st_;
    Sub_bb6b350_State& s = *state;
    state->rcx = a_rcx; state->rdx = a_rdx; state->r8 = a_r8; state->r9 = a_r9;
    state->imageBase = native::imageBase();
    state->rbp = reinterpret_cast<std::uint64_t>(state->frame + 0x50);
    std::uint32_t eax32 = 0;
#define FR(off) (reinterpret_cast<std::uintptr_t>(s.frame) + (off) + 0x50)
    // Stack arguments 5..20 land at [rbp+0x11D0]..[rbp+0x1248].
    *reinterpret_cast<std::uint64_t*>(FR(0x11D0)) = arg5;
    *reinterpret_cast<std::uint64_t*>(FR(0x11D8)) = arg6;
    *reinterpret_cast<std::uint64_t*>(FR(0x11E0)) = arg7;
    *reinterpret_cast<std::uint64_t*>(FR(0x11E8)) = arg8;
    *reinterpret_cast<std::uint64_t*>(FR(0x11F0)) = arg9;
    *reinterpret_cast<std::uint64_t*>(FR(0x11F8)) = arg10;
    *reinterpret_cast<std::uint64_t*>(FR(0x1200)) = arg11;
    *reinterpret_cast<std::uint64_t*>(FR(0x1208)) = arg12;
    *reinterpret_cast<std::uint64_t*>(FR(0x1210)) = arg13;
    *reinterpret_cast<std::uint64_t*>(FR(0x1218)) = arg14;
    *reinterpret_cast<std::uint64_t*>(FR(0x1220)) = arg15;
    *reinterpret_cast<std::uint64_t*>(FR(0x1228)) = arg16;
    *reinterpret_cast<std::uint64_t*>(FR(0x1230)) = arg17;
    *reinterpret_cast<std::uint64_t*>(FR(0x1238)) = arg18;
    *reinterpret_cast<std::uint64_t*>(FR(0x1240)) = arg19;
    *reinterpret_cast<std::uint64_t*>(FR(0x1248)) = arg20;
    // Register views bound to the shared state (declared before any label).
    std::uint64_t& rax = state->rax; std::uint64_t& rbx = state->rbx;
    std::uint64_t& rcx = state->rcx; std::uint64_t& rdx = state->rdx;
    std::uint64_t& rsi = state->rsi; std::uint64_t& rdi = state->rdi;
    std::uint64_t& rbp = state->rbp; std::uint64_t& r8 = state->r8;
    std::uint64_t& r9 = state->r9; std::uint64_t& r10 = state->r10;
    std::uint64_t& r11 = state->r11; std::uint64_t& r12 = state->r12;
    std::uint64_t& r13 = state->r13; std::uint64_t& r14 = state->r14;
    std::uint64_t& r15 = state->r15;
    __m128& xmm0 = state->xmm0; __m128& xmm1 = state->xmm1;
    __m128& xmm2 = state->xmm2; __m128& xmm3 = state->xmm3;
    __m128& xmm4 = state->xmm4; __m128& xmm5 = state->xmm5;
    __m128& xmm6 = state->xmm6; __m128& xmm7 = state->xmm7;
    __m128& xmm8 = state->xmm8; __m128& xmm9 = state->xmm9;
    __m128& xmm10 = state->xmm10; __m128& xmm11 = state->xmm11;
    __m128& xmm12 = state->xmm12; __m128& xmm13 = state->xmm13;
    __m128& xmm14 = state->xmm14; __m128& xmm15 = state->xmm15;
    std::uint32_t& eax = state->eax; std::uint32_t& ebx = state->ebx;
    std::uint32_t& ecx = state->ecx; std::uint32_t& edx = state->edx;
    std::uint32_t& edi = state->edi; std::uint32_t& esi = state->esi;
    std::uint16_t& ax = state->ax; std::uint16_t& bx = state->bx;
    std::uint16_t& cx = state->cx; std::uint16_t& dx = state->dx;
    std::uint16_t& di = state->di; std::uint16_t& si = state->si;
    std::uint8_t& al = state->al; std::uint8_t& bl = state->bl;
    std::uint8_t& cl = state->cl; std::uint8_t& dl = state->dl;
    std::uint8_t& dil = state->dil; std::uint8_t& sil = state->sil;

    // ===== chunk c00 (0xbb6b350..0xbb6cb48) =====
    // 0xbb6b350..0xbb6b3c0: prologue - push non-volatile registers
    // 0xbb6b350  push rbp
    // 0xbb6b351  push r15
    // 0xbb6b353  push r14
    // 0xbb6b355  push r13
    // 0xbb6b357  push r12
    // 0xbb6b359  push rsi
    // 0xbb6b35a  push rdi
    // 0xbb6b35b  push rbx
    // 0xbb6b35c  mov eax,0x11E8
    // 0xbb6b361  call 0xE9E7970
    // 0xbb6b366  sub rsp,rax
    // 0xbb6b369  lea rbp,[rsp+0x80]
    // Frame setup done: rbp = rsp + 0x80
    // (frame base established; registers saved to stack by caller)
    // 0xbb6b371  movaps [rbp+0x1150],xmm15
    *reinterpret_cast<__m128*>(FR(0x1150)) = xmm15;
    // 0xbb6b379  movaps [rbp+0x1140],xmm14
    *reinterpret_cast<__m128*>(FR(0x1140)) = xmm14;
    // 0xbb6b381  movaps [rbp+0x1130],xmm13
    *reinterpret_cast<__m128*>(FR(0x1130)) = xmm13;
    // 0xbb6b389  movaps [rbp+0x1120],xmm12
    *reinterpret_cast<__m128*>(FR(0x1120)) = xmm12;
    // 0xbb6b391  movaps [rbp+0x1110],xmm11
    *reinterpret_cast<__m128*>(FR(0x1110)) = xmm11;
    // 0xbb6b399  movaps [rbp+0x1100],xmm10
    *reinterpret_cast<__m128*>(FR(0x1100)) = xmm10;
    // 0xbb6b3a1  movdqa [rbp+0x10F0],xmm9
    *reinterpret_cast<__m128*>(FR(0x10F0)) = xmm9;
    // 0xbb6b3aa  movaps [rbp+0x10E0],xmm8
    *reinterpret_cast<__m128*>(FR(0x10E0)) = xmm8;
    // 0xbb6b3b2  movaps [rbp+0x10D0],xmm7
    *reinterpret_cast<__m128*>(FR(0x10D0)) = xmm7;
    // 0xbb6b3b9  movaps [rbp+0x10C0],xmm6
    *reinterpret_cast<__m128*>(FR(0x10C0)) = xmm6;

    // 0xbb6b3c0  mov qword ptr [rbp+0x10B8],0xFFFFFFFFFFFFFFFE
    *reinterpret_cast<std::uint64_t*>(FR(0x10B8)) = 0xFFFFFFFFFFFFFFFEULL;
    // 0xbb6b3cb  mov [rbp+0x1028],r9
    *reinterpret_cast<std::uint64_t*>(FR(0x1028)) = r9;
    // 0xbb6b3d2  mov [rbp+0x10A0],r8
    *reinterpret_cast<std::uint64_t*>(FR(0x10A0)) = r8;
    // 0xbb6b3d9  mov [rbp+0x1020],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x1020)) = rdx;
    // 0xbb6b3e0  mov rbx,rcx
    rbx = rcx;
    // 0xbb6b3e3  mov rax,[rbp+0x11E0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x11E0));
    // 0xbb6b3ea  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb6b3ed  movaps [rbp+0xE80],xmm0
    *reinterpret_cast<__m128*>(FR(0xE80)) = xmm0;
    // 0xbb6b3f4  movups xmm0,[rax+0x10]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x10);
    // 0xbb6b3f8  movaps [rbp+0xE90],xmm0
    *reinterpret_cast<__m128*>(FR(0xE90)) = xmm0;
    // 0xbb6b3ff  movups xmm0,[rax+0x20]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x20);
    // 0xbb6b403  movaps [rbp+0xEA0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEA0)) = xmm0;
    // 0xbb6b40a  movups xmm0,[rax+0x30]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x30);
    // 0xbb6b40e  movaps [rbp+0xEB0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEB0)) = xmm0;
    // 0xbb6b415  movups xmm10,[rax+0x40]
    xmm10 = *reinterpret_cast<__m128*>(rax + 0x40);
    // 0xbb6b41a  movups xmm11,[rax+0x50]
    xmm11 = *reinterpret_cast<__m128*>(rax + 0x50);
    // 0xbb6b41f  movups xmm12,[rax+0x60]
    xmm12 = *reinterpret_cast<__m128*>(rax + 0x60);
    // 0xbb6b424  movups xmm13,[rax+0x70]
    xmm13 = *reinterpret_cast<__m128*>(rax + 0x70);
    // 0xbb6b429  mov rcx,[rax+0x80]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 0x80);
    // 0xbb6b430  mov [rbp+0x1098],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x1098)) = rcx;
    // 0xbb6b437  movsd xmm7,[rax+0x88]
    xmm7 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(rax + 0x88)));
    // 0xbb6b43f  mov ecx,[rax+0x90]
    ecx = *reinterpret_cast<std::uint32_t*>(rax + 0x90);
    // 0xbb6b445  mov [rbp+0x10AC],ecx
    *reinterpret_cast<std::uint32_t*>(FR(0x10AC)) = ecx;
    // 0xbb6b44b  movups xmm14,[rax+0x94]
    xmm14 = *reinterpret_cast<__m128*>(rax + 0x94);
    // 0xbb6b453  movups xmm15,[rax+0xA4]
    xmm15 = *reinterpret_cast<__m128*>(rax + 0xA4);
    // 0xbb6b45b  movups xmm0,[rax+0xB4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xB4);
    // 0xbb6b462  movaps [rbp+0xEC0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEC0)) = xmm0;
    // 0xbb6b469  movups xmm0,[rax+0xC4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xC4);
    // 0xbb6b470  movaps [rbp+0xED0],xmm0
    *reinterpret_cast<__m128*>(FR(0xED0)) = xmm0;
    // 0xbb6b477  movups xmm0,[rax+0xD4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xD4);
    // 0xbb6b47e  movaps [rbp+0xEE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEE0)) = xmm0;
    // 0xbb6b485  movups xmm0,[rax+0xE4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xE4);
    // 0xbb6b48c  movaps [rbp+0xEF0],xmm0
    *reinterpret_cast<__m128*>(FR(0xEF0)) = xmm0;
    // 0xbb6b493  movups xmm0,[rax+0xF4]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0xF4);
    // 0xbb6b49a  movaps [rbp+0xF00],xmm0
    *reinterpret_cast<__m128*>(FR(0xF00)) = xmm0;
    // 0xbb6b4a1  movups xmm0,[rax+0x104]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x104);
    // 0xbb6b4a8  movaps [rbp+0xF10],xmm0
    *reinterpret_cast<__m128*>(FR(0xF10)) = xmm0;
    // 0xbb6b4af  movups xmm0,[rax+0x114]
    xmm0 = *reinterpret_cast<__m128*>(rax + 0x114);
    // 0xbb6b4b6  movaps [rbp+0x300],xmm0
    *reinterpret_cast<__m128*>(FR(0x300)) = xmm0;

    // 0xbb6b4bd  mov eax,[0x12ADEAB0]
    // 0xbb6b4c3  mov ecx,[0x128767C8]
    // 0xbb6b4c9  mov rdx,gs:[0x58]
    // 0xbb6b4d2  mov rcx,[rdx+rcx*8]
    // 0xbb6b4d6  cmp eax,[rcx+4]
    // 0xbb6b4dc  mov [rbp+0x10B0],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0x10B0)) = rbx;
    // 0xbb6b4e3  jg 0xBB6F79F
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAB0));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            // sync state
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    L_bb6b4e9:
    // 0xbb6b4e9  mov r14,[rbp+0x11F8]
    r14 = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
    // 0xbb6b4f0  mov r9,[r14+0xF0]
    r9 = *reinterpret_cast<std::uint64_t*>(r14 + 0xF0);
    // 0xbb6b4f7  mov rcx,[r14+0xF8]
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0xF8);
    // 0xbb6b4fe  xorps xmm6,xmm6
    xmm6 = _mm_setzero_ps();
    // 0xbb6b501  movaps [rbp+0x3F0],xmm6
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;
    // 0xbb6b508  lea rax,[0xF55C679]
    rax = native::imageBase() + 0xF55C679;
    // 0xbb6b50f  mov [rbp-0x50],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = rax;
    // 0xbb6b513  mov qword ptr [rbp-0x48],0x1F
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = 0x1F;
    // 0xbb6b51b  lea rsi,[rbp+0x3F0]
    rsi = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6b522  mov [rsp+0x28],rsi
    *reinterpret_cast<std::uint64_t*>(FR(-0x58)) = rsi;
    // 0xbb6b527  lea rdi,[rbp-0x50]
    rdi = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6b52b  mov [rsp+0x20],rdi
    *reinterpret_cast<std::uint64_t*>(FR(-0x60)) = rdi;
    // 0xbb6b530  lea r8,[0x12ADEAA0]
    r8 = native::imageBase() + 0x12ADEAA0;
    // 0xbb6b537  lea rdx,[rbp+0x3C8]
    rdx = static_cast<std::uint64_t>(FR(0x3C8));
    // 0xbb6b53e  call 0x567C8B0
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b543  mov eax,[0x12ADEAC8]
    // 0xbb6b549  mov ecx,[0x128767C8]
    // 0xbb6b54f  mov rdx,gs:[0x58]
    // 0xbb6b558  mov rcx,[rdx+rcx*8]
    // 0xbb6b55c  cmp eax,[rcx+4]
    // 0xbb6b562  jg 0xBB6F80E
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAC8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    L_bb6b568:
    // 0xbb6b568  mov r9,[r14+0xF0]
    r9 = *reinterpret_cast<std::uint64_t*>(r14 + 0xF0);
    // 0xbb6b56f  mov rcx,[r14+0xF8]
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0xF8);
    // 0xbb6b576  movaps [rbp+0x3F0],xmm6
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;
    // 0xbb6b57d  lea rax,[0xF549160]
    rax = native::imageBase() + 0xF549160;
    // 0xbb6b584  mov [rbp-0x50],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = rax;
    // 0xbb6b588  mov qword ptr [rbp-0x48],0x26
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = 0x26;
    // 0xbb6b590  mov [rsp+0x28],rsi
    *reinterpret_cast<std::uint64_t*>(FR(-0x58)) = rsi;
    // 0xbb6b595  mov [rsp+0x20],rdi
    *reinterpret_cast<std::uint64_t*>(FR(-0x60)) = rdi;
    // 0xbb6b59a  lea r8,[0x12ADEAB8]
    r8 = native::imageBase() + 0x12ADEAB8;
    // 0xbb6b5a1  lea rdx,[rbp+0xBA0]
    rdx = static_cast<std::uint64_t>(FR(0xBA0));
    // 0xbb6b5a8  call 0x567C8B0
    sub_567c8b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b5ad  nop
    // 0xbb6b5ae  mov rax,[rbp+0x11F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x11F0));
    // 0xbb6b5b5  mov rcx,[rbp+0x11E8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x11E8));
    // 0xbb6b5bc  cmp byte ptr [r14+0x301],0
    // 0xbb6b5c4  jne short 0xBB6B5D0
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x301) != 0) {
        // 0xbb6b5d0  movss xmm0,[0xEEE7C00]
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEE7C00));
    } else {
        // 0xbb6b5c6  movss xmm0,[0xEEC8060]
        xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEC8060));
    }
    // 0xbb6b5d8  movss [rbp+0x1060],xmm0
    *reinterpret_cast<__m128*>(FR(0x1060)) = xmm0;
    // 0xbb6b5e0  mov edi,[rcx]
    edi = *reinterpret_cast<std::uint32_t*>(rcx);
    // 0xbb6b5e2  movd xmm6,[rax]
    xmm6 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<std::int32_t*>(rax)));
    // 0xbb6b5e6  mov dword ptr [rbp+0x3B8],0
    *reinterpret_cast<std::uint32_t*>(FR(0x3B8)) = 0;
    // 0xbb6b5f0  mov byte ptr [rbp+0x3BC],0
    *reinterpret_cast<std::uint8_t*>(FR(0x3BC)) = 0;
    // 0xbb6b5f7  mov word ptr [rbp+0x3B4],0
    *reinterpret_cast<std::uint16_t*>(FR(0x3B4)) = 0;
    // 0xbb6b600  mov rax,0x300000001
    rax = 0x300000001ULL;
    // 0xbb6b60a  mov [rbp+0x3C0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3C0)) = rax;
    // 0xbb6b611  mov [rbp+0x3AC],edi
    *reinterpret_cast<std::uint32_t*>(FR(0x3AC)) = edi;
    // 0xbb6b617  mov dword ptr [rbp+0x3B0],0x36
    *reinterpret_cast<std::uint32_t*>(FR(0x3B0)) = 0x36;
    // 0xbb6b621  mov eax,[0x12ADEAD8]
    // 0xbb6b627  mov ecx,[0x128767C8]
    // 0xbb6b62d  mov rdx,gs:[0x58]
    // 0xbb6b636  mov rcx,[rdx+rcx*8]
    // 0xbb6b63a  cmp eax,[rcx+4]
    // 0xbb6b640  jg 0xBB6F87D
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAD8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b646  lea r8,[rbp+0x3AC]
    r8 = static_cast<std::uint64_t>(FR(0x3AC));
    // 0xbb6b64d  mov rcx,rbx
    rcx = rbx;
    // 0xbb6b650  mov rdx,rbx
    rdx = rbx;
    // 0xbb6b653  call 0x5698290
    sub_5698290(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b658  nop
    // 0xbb6b659  mov rcx,[0x12ADEAD0]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAD0));
    // 0xbb6b660  mov [rbp+0x940],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x940)) = rcx;
    // 0xbb6b667  mov [rbp+0x948],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x948)) = rax;
    // 0xbb6b66e  mov byte ptr [rbp+0x952],0
    *reinterpret_cast<std::uint8_t*>(FR(0x952)) = 0;
    // 0xbb6b675  lea rax,[rbp+0x940]
    rax = static_cast<std::uint64_t>(FR(0x940));
    // 0xbb6b67c  mov [rbp-0x50],rax
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = rax;
    // 0xbb6b680  mov dword ptr [rbp-0x48],0xFF000000
    *reinterpret_cast<std::uint32_t*>(FR(-0x48)) = 0xFF000000;
    // 0xbb6b687  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b68a  movaps [rbp+0x400],xmm0
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    // 0xbb6b691  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6b698  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6b69f  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6b6a2  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6b6a6  mov edx,0x40
    edx = 0x40;
    // 0xbb6b6ab  call qword ptr [0xF99FFA0]
    // shared_ptr allocator: read pointer from slot, call it
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1]; // slot +8
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6b6b1  nop
    // 0xbb6b6b2  mov rsi,rax
    rsi = rax;
    // 0xbb6b6b5  test rax,rax
    // 0xbb6b6b8  je 0xBB6F6E6
    if (rsi == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return 0;
    }
    L_bb6b6be:
    // 0xbb6b6be  mov [rbp+0x3F0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rsi;
    // 0xbb6b6c5  mov qword ptr [rbp+0x400],0x32
    *reinterpret_cast<std::uint64_t*>(FR(0x400)) = 0x32;
    // 0xbb6b6d0  mov qword ptr [rbp+0x408],0x3F
    *reinterpret_cast<std::uint64_t*>(FR(0x408)) = 0x3F;
    // 0xbb6b6db  movups xmm0,[0xF640F02]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF640F02));
    // 0xbb6b6e2  movups [rsi+0x20],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x20) = xmm0;
    // 0xbb6b6e6  movups xmm0,[0xF640EF2]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF640EF2));
    // 0xbb6b6ed  movups [rsi+0x10],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x10) = xmm0;
    // 0xbb6b6f1  movups xmm0,[0xF640EE2]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF640EE2));
    // 0xbb6b6f8  movups [rsi],xmm0
    *reinterpret_cast<__m128*>(rsi) = xmm0;
    // 0xbb6b6fb  mov word ptr [rsi+0x30],0x5D73
    *reinterpret_cast<std::uint16_t*>(rsi + 0x30) = 0x5D73;
    // 0xbb6b701  mov byte ptr [rsi+0x32],0
    *reinterpret_cast<std::uint8_t*>(rsi + 0x32) = 0;
    // 0xbb6b705  lea r15,[rbp+0x3F0]
    r15 = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6b70c  lea r9,[rbp-0x50]
    r9 = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6b710  mov rcx,rbx
    rcx = rbx;
    // 0xbb6b713  mov rdx,r15
    rdx = r15;
    // 0xbb6b716  mov r8,[rbp+0x1098]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6b71d  call 0x56A8550
    sub_56a8550(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b722  nop
    // 0xbb6b723  mov rax,[rbp+0x408]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x408));
    // 0xbb6b72a  cmp rax,0x10
    // 0xbb6b72e  jb short 0xBB6B768
    if (rax < 0x10) goto L_bb6b768;
    // 0xbb6b730  mov rcx,[rbp+0x3F0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6b737  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6b73b  cmp rdx,0x1000
    // 0xbb6b742  jb short 0xBB6B763
    if (rdx >= 0x1000) {
        // 0xbb6b744  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6b748  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6b74c  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6b74f  cmp rcx,0x20
        // 0xbb6b753  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6b759  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6b75d  mov rdx,rax
        rdx = rax;
        // 0xbb6b760  mov rcx,r8
        rcx = r8;
    }
    // loc_bb6b763:
L_bb6b763:
    // 0xbb6b763  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
    // loc_bb6b768:
L_bb6b768:
    // 0xbb6b768  mov [rbp+0x1030],edi
    *reinterpret_cast<std::uint32_t*>(FR(0x1030)) = edi;
    // 0xbb6b76e  movaps xmm0,[rbp+0x300]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x300));
    // 0xbb6b775  movaps [rbp+0xBB0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBB0)) = xmm0;

    // 0xbb6b77c  mov eax,[0x12ADEAE8]
    // 0xbb6b782  mov ecx,[0x128767C8]
    // 0xbb6b788  mov rdx,gs:[0x58]
    // 0xbb6b791  mov rcx,[rdx+rcx*8]
    // 0xbb6b795  cmp eax,[rcx+4]
    // 0xbb6b79b  jg 0xBB6F8EE
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAE8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b7a1  mov eax,[0x12ADEAF8]
    // 0xbb6b7a7  mov ecx,[0x128767C8]
    // 0xbb6b7ad  mov rdx,gs:[0x58]
    // 0xbb6b7b6  mov rcx,[rdx+rcx*8]
    // 0xbb6b7ba  cmp eax,[rcx+4]
    // 0xbb6b7c0  mov r14,[rbp+0x11F8]
    r14 = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
    // 0xbb6b7c7  jg 0xBB6F960
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAF8));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b7cd  mov eax,[0x12ADEB08]
    // 0xbb6b7d3  mov ecx,[0x128767C8]
    // 0xbb6b7d9  mov rdx,gs:[0x58]
    // 0xbb6b7e2  mov rcx,[rdx+rcx*8]
    // 0xbb6b7e6  cmp eax,[rcx+4]
    // 0xbb6b7ec  jg 0xBB6F9D2
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB08));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b7f2  mov eax,[0x12ADEB18]
    // 0xbb6b7f8  mov ecx,[0x128767C8]
    // 0xbb6b7fe  mov rdx,gs:[0x58]
    // 0xbb6b807  mov rcx,[rdx+rcx*8]
    // 0xbb6b80b  cmp eax,[rcx+4]
    // 0xbb6b811  jg 0xBB6FA44
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB18));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b817  mov eax,[0x12ADEB28]
    // 0xbb6b81d  mov ecx,[0x128767C8]
    // 0xbb6b823  mov rdx,gs:[0x58]
    // 0xbb6b82c  mov rcx,[rdx+rcx*8]
    // 0xbb6b830  cmp eax,[rcx+4]
    // 0xbb6b836  jg 0xBB6FAB6
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB28));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b83c  mov eax,[0x12ADEB38]
    // 0xbb6b842  mov ecx,[0x128767C8]
    // 0xbb6b848  mov rdx,gs:[0x58]
    // 0xbb6b851  mov rcx,[rdx+rcx*8]
    // 0xbb6b855  cmp eax,[rcx+4]
    // 0xbb6b85b  jg 0xBB6FB28
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB38));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b861  mov eax,[0x12ADEB48]
    // 0xbb6b867  mov ecx,[0x128767C8]
    // 0xbb6b86d  mov rdx,gs:[0x58]
    // 0xbb6b876  mov rcx,[rdx+rcx*8]
    // 0xbb6b87a  cmp eax,[rcx+4]
    // 0xbb6b880  jg 0xBB6FB9A
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB48));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b886  mov eax,[0x12ADEB58]
    // 0xbb6b88c  mov ecx,[0x128767C8]
    // 0xbb6b892  mov rdx,gs:[0x58]
    // 0xbb6b89b  mov rcx,[rdx+rcx*8]
    // 0xbb6b89f  cmp eax,[rcx+4]
    // 0xbb6b8a5  jg 0xBB6FC0C
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB58));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b8ab  mov rcx,[rbp+0x11D8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x11D8));
    // 0xbb6b8b2  movaps xmm0,[rbp+0x300]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x300));
    // 0xbb6b8b9  movaps [rbp+0x310],xmm0
    *reinterpret_cast<__m128*>(FR(0x310)) = xmm0;
    // 0xbb6b8c0  mov rax,[r14+0x68]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x68);
    // 0xbb6b8c4  movzx r12d,byte ptr [rax+0x610]
    r12 = static_cast<std::uint64_t>(*reinterpret_cast<std::uint8_t*>(rax + 0x610));
    // 0xbb6b8cc  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6b8cf  mov [rbp+0xF78],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF78)) = rax;
    // 0xbb6b8d6  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b8d9  movups [rbp+0xF80],xmm0
    *reinterpret_cast<__m128*>(FR(0xF80)) = xmm0;
    // 0xbb6b8e0  mov rax,[rcx+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    // 0xbb6b8e4  test rax,rax
    // 0xbb6b8e7  je short 0xBB6B8F3
    if (rax != 0) {
        // 0xbb6b8e9  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        // 0xbb6b8ed  mov rax,[rcx+0x10]
        rax = *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
        // 0xbb6b8f1  jmp short 0xBB6B8F5
    } else {
        // loc_bb6b8f3:
        // 0xbb6b8f3  xor eax,eax
        rax = 0;
    }
    // loc_bb6b8f5:
    // 0xbb6b8f5  mov rcx,[rcx+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    // 0xbb6b8f9  mov [rbp+0xF80],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xF80)) = rcx;
    // 0xbb6b900  mov [rbp+0xF88],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF88)) = rax;
    // 0xbb6b907  movups [rbp+0xF90],xmm0
    *reinterpret_cast<__m128*>(FR(0xF90)) = xmm0;
    // 0xbb6b90e  mov qword ptr [rbp+0xFA0],0
    *reinterpret_cast<std::uint64_t*>(FR(0xFA0)) = 0;
    // 0xbb6b919  mov byte ptr [rbp+0xFA8],1
    *reinterpret_cast<std::uint8_t*>(FR(0xFA8)) = 1;

    // 0xbb6b920  mov eax,[0x12ADEB68]
    // 0xbb6b926  mov ecx,[0x128767C8]
    // 0xbb6b92c  mov rdx,gs:[0x58]
    // 0xbb6b935  mov rcx,[rdx+rcx*8]
    // 0xbb6b939  cmp eax,[rcx+4]
    // 0xbb6b93f  jg 0xBB6FC7E
    {
        std::uint32_t flag = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB68));
        std::uint32_t idx = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128767C8));
        void* tls = reinterpret_cast<void*>(__readgsqword(0x58));
        std::uint64_t slot = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(tls) + idx * 8);
        if (flag > *reinterpret_cast<std::uint32_t*>(reinterpret_cast<void*>(slot + 4))) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
    }

    // 0xbb6b945  movsx eax,byte ptr [r14+0x344]
    eax = *reinterpret_cast<std::int8_t*>(r14 + 0x344);
    // 0xbb6b94d  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b950  cvtsi2ss xmm0,eax
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(eax));
    // 0xbb6b954  mov rax,[0x12ADEB60]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB60));
    // 0xbb6b95b  mov [rbp+0xBC8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xBC8)) = rax;
    // 0xbb6b962  mov byte ptr [rbp+0xBD0],0
    *reinterpret_cast<std::uint8_t*>(FR(0xBD0)) = 0;
    // 0xbb6b969  movss [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6b971  movsd xmm0,[r14+0x33C]
    xmm0 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(r14 + 0x33C)));
    // 0xbb6b97a  movsd [rbp+0x3F4],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F4)) = xmm0;
    // 0xbb6b982  mov dword ptr [rbp+0x3FC],0x3F800000
    *reinterpret_cast<std::uint32_t*>(FR(0x3FC)) = 0x3F800000;
    // 0xbb6b98c  mov qword ptr [rbp-0x50],1
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = 1;
    // 0xbb6b994  mov [rbp-0x48],r15
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = r15;
    // 0xbb6b998  lea rcx,[rbp+0xF78]
    rcx = static_cast<std::uint64_t>(FR(0xF78));
    // 0xbb6b99f  lea rdx,[rbp+0xBC8]
    rdx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6b9a6  lea r8,[rbp-0x50]
    r8 = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6b9aa  call 0x567B570
    sub_567b570(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6b9af  nop
    // 0xbb6b9b0  mov rax,[rbp+0x1020]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1020));
    // 0xbb6b9b7  mov rdi,[rax+0x518]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x518);
    // 0xbb6b9be  mov rax,[rbp+0x3C8]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3C8));
    // 0xbb6b9c5  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6b9c8  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6b9cf  mov rcx,[rax+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6b9d3  test rcx,rcx
    // 0xbb6b9d6  je short 0xBB6BA1F
    if (rcx != 0) {
        // 0xbb6b9d8  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        // 0xbb6b9dc  mov rsi,[rbp+0x3F8]
        rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
        // 0xbb6b9e3  movups xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0xbb6b9e6  movaps [rbp+0x3F0],xmm0
        *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
        // 0xbb6b9ed  test rsi,rsi
        // 0xbb6b9f0  je short 0xBB6BA34
        if (rsi != 0) {
            // 0xbb6b9f2  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0xbb6b9f6  jne short 0xBB6BA34
                // 0xbb6b9f8  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6b9fb  mov rax,[rax]
                rax = *reinterpret_cast<std::uint64_t*>(rax);
                // 0xbb6b9fe  mov rcx,rsi
                rcx = rsi;
                // 0xbb6ba01  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
                // 0xbb6ba07  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0xbb6ba0b  jne short 0xBB6BA34
                    // 0xbb6ba0d  mov rax,[rsi]
                    rax = *reinterpret_cast<std::uint64_t*>(rsi);
                    // 0xbb6ba10  mov rax,[rax+8]
                    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                    // 0xbb6ba14  mov rcx,rsi
                    rcx = rsi;
                    // 0xbb6ba17  call qword ptr [0xF99FFA0]
                    {
                        void* iface = reinterpret_cast<void*>(rcx);
                        void** vtable = *reinterpret_cast<void***>(iface);
                        void* fn = vtable[1];
                        reinterpret_cast<void(*)(void*)>(fn)(iface);
                    }
                }
            }
            // 0xbb6ba1d  jmp short 0xBB6BA34
        }
    } else {
        // loc_bb6ba1f:
        // 0xbb6ba1f  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6ba22  mov [rbp+0x3F0],rax
        *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
        // 0xbb6ba29  mov qword ptr [rbp+0x3F8],0
        *reinterpret_cast<std::uint64_t*>(FR(0x3F8)) = 0;
    }
    // loc_bb6ba34:
    // 0xbb6ba34  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6ba3b  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);
    // 0xbb6ba3f  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6ba42  mov [rbp+0x320],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x320)) = rax;
    // 0xbb6ba49  lea r13,[rbp+0x328]
    r13 = static_cast<std::uint64_t>(FR(0x328));
    // 0xbb6ba50  mov r8,[rdi]
    r8 = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb6ba53  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);
    // 0xbb6ba5a  mov rcx,r13
    rcx = r13;
    // 0xbb6ba5d  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb6ba62  nop
    // 0xbb6ba63  mov [rbp+0x3A0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = rdi;
    // 0xbb6ba6a  mov rsi,[rbp+0x3F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6ba71  test rsi,rsi
    // 0xbb6ba74  je short 0xBB6BAA1
    if (rsi != 0) {
        // 0xbb6ba76  lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0xbb6ba7a  jne short 0xBB6BAA1
            // 0xbb6ba7c  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6ba7f  mov rax,[rax]
            rax = *reinterpret_cast<std::uint64_t*>(rax);
            // 0xbb6ba82  mov rcx,rsi
            rcx = rsi;
            // 0xbb6ba85  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
            // 0xbb6ba8b  lock dec dword ptr [rsi+0xC]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0xbb6ba8f  jne short 0xBB6BAA1
                // 0xbb6ba91  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6ba94  mov rax,[rax+8]
                rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                // 0xbb6ba98  mov rcx,rsi
                rcx = rsi;
                // 0xbb6ba9b  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
            }
        }
    }
    // loc_bb6baa1:
    // 0xbb6baa1  mov rsi,[rbp+0x320]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6baa8  lea rcx,[rbp+0x3F8]
    rcx = static_cast<std::uint64_t>(FR(0x3F8));
    // 0xbb6baaf  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6bab2  movaps [rbp+0x400],xmm0
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    // 0xbb6bab9  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6bac0  mov qword ptr [rbp+0x410],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x410)) = 0xF;
    // 0xbb6bacb  mov qword ptr [rbp+0x418],0
    *reinterpret_cast<std::uint64_t*>(FR(0x418)) = 0;
    // 0xbb6bad6  lea r9,[0xF549789]
    r9 = native::imageBase() + 0xF549789;
    // 0xbb6badd  mov edx,0x16
    edx = 0x16;
    // 0xbb6bae2  call 0x9D6D0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));

    // 0xbb6bae7  nop
    // 0xbb6bae8  mov rax,0x289BD38B28795CBC
    rax = 0x289BD38B28795CBCULL;
    // 0xbb6baf2  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
    // 0xbb6baf9  mov rdx,[rsi+0x2F8]
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6bb00  mov r8,[rsi+0x300]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + 0x300);
    // 0xbb6bb07  lea rcx,[rbp-0x50]
    rcx = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6bb0b  lea r9,[rbp+0x3F0]
    r9 = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6bb12  call 0xC4BBA0
    sub_c4bba0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6bb17  nop
    // 0xbb6bb18  mov rcx,[rbp-0x50]
    rcx = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6bb1c  mov bl,1
    rbx = (rbx & ~0xFFULL) | 0x1ULL;
    // 0xbb6bb1e  cmp rcx,[rbp-0x48]
    // 0xbb6bb22  je short 0xBB6BB5C
    if (rcx == *reinterpret_cast<std::uint64_t*>(FR(-0x48))) goto L_bb6bb5c;
    // 0xbb6bb24  mov rdx,rcx
    rdx = rcx;
    // 0xbb6bb27  sub rdx,[rsi+0x2F8]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6bb2e  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb6bb38  imul rax,rdx
    rax = rax * rdx;
    // 0xbb6bb3c  add rax,[rsi+0x310]
    rax = rax + *reinterpret_cast<std::uint64_t*>(rsi + 0x310);
    // 0xbb6bb43  cmp rcx,[rsi+0x300]
    // 0xbb6bb4a  jne short 0xBB6BB55
    if (rcx != *reinterpret_cast<std::uint64_t*>(rsi + 0x300)) goto L_bb6bb55;
    // 0xbb6bb4c  cmp rax,[rsi+0x318]
    // 0xbb6bb53  je short 0xBB6BB5C
    if (rax == *reinterpret_cast<std::uint64_t*>(rsi + 0x318)) goto L_bb6bb5c;
L_bb6bb55:
    // 0xbb6bb55  cmp qword ptr [rax],0
    // 0xbb6bb59  sete bl
    rbx = (rbx & ~0xFFULL) | (*reinterpret_cast<std::uint64_t*>(rax) == 0 ? 1 : 0);
L_bb6bb5c:
    // 0xbb6bb5c  mov rax,[rbp+0x410]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x410));
    // 0xbb6bb63  cmp rax,0x10
    // 0xbb6bb67  jb short 0xBB6BBA1
    if (rax < 0x10) goto L_bb6bba1;
    // 0xbb6bb69  mov rcx,[rbp+0x3f8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6bb70  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6bb74  cmp rdx,0x1000
    // 0xbb6bb7b  jb short 0xBB6BB9C
    if (rdx >= 0x1000) {
        // 0xbb6bb7d  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6bb81  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6bb85  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6bb88  cmp rcx,0x20
        // 0xbb6bb8c  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6bb92  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6bb96  mov rdx,rax
        rdx = rax;
        // 0xbb6bb99  mov rcx,r8
        rcx = r8;
    }
L_bb6bb9c:
    // 0xbb6bb9c  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6bba1:
    // 0xbb6bba1  test bl,bl
    // 0xbb6bba3  je short 0xBB6BBB6
    if ((rbx & 1) == 0) goto L_bb6bbb6;
    // 0xbb6bba5  lea rcx,[rbp+0xF78]
    rcx = static_cast<std::uint64_t>(FR(0xF78));
    L_bb6bbac:
    // 0xbb6bbac  call 0x655CEA0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6bbb1  jmp 0xBB6E2AE
    s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
    s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
    s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
    return 0;
L_bb6bbb6:
    // 0xbb6bbb6  mov rcx,[rbp+0xF78]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF78));
    // 0xbb6bbbd  mov rax,[rbp+0xF88]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF88));
    // 0xbb6bbc4  mov [rbp+0xBC8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xBC8)) = rcx;
    // 0xbb6bbcb  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6bbce  movups [rbp+0xBD0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBD0)) = xmm0;
    // 0xbb6bbd5  test rax,rax
    // 0xbb6bbd8  je short 0xBB6BBE7
    if (rax != 0) {
        // 0xbb6bbda  lock inc dword ptr [rax+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
        // 0xbb6bbde  mov rax,[rbp+0xF88]
        rax = *reinterpret_cast<std::uint64_t*>(FR(0xF88));
        // 0xbb6bbe5  jmp short 0xBB6BBE9
    } else {
        // loc_bb6bbe7:
        // 0xbb6bbe7  xor eax,eax
        rax = 0;
    }
    // loc_bb6bbe9:
    // 0xbb6bbe9  mov rcx,[rbp+0xF80]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF80));
    // 0xbb6bbf0  mov [rbp+0xBD0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xBD0)) = rcx;
    // 0xbb6bbf7  mov [rbp+0xBD8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xBD8)) = rax;
    // 0xbb6bbfe  movups [rbp+0xBE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBE0)) = xmm0;
    // 0xbb6bc05  mov qword ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint64_t*>(FR(0xBF0)) = 0;
    // 0xbb6bc10  mov byte ptr [rbp+0xBF8],1
    *reinterpret_cast<std::uint8_t*>(FR(0xBF8)) = 1;
    // 0xbb6bc17  lea rcx,[rbp+0xC00]
    rcx = static_cast<std::uint64_t>(FR(0xC00));
    // 0xbb6bc1e  mov rax,[r14+8]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 8);
    // 0xbb6bc22  mov [rbp+0xC00],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC00)) = rax;
    // 0xbb6bc29  movups [rbp+0xC08],xmm0
    *reinterpret_cast<__m128*>(FR(0xC08)) = xmm0;
    // 0xbb6bc30  mov qword ptr [rbp+0xC18],0
    *reinterpret_cast<std::uint64_t*>(FR(0xC18)) = 0;
    // 0xbb6bc3b  lea r8,[r14+0x10]
    r8 = r14 + 0x10;
    // 0xbb6bc3f  mov rdx,[r14+0x18]
    rdx = *reinterpret_cast<std::uint64_t*>(r14 + 0x18);
    // 0xbb6bc43  sub rdx,[r14+0x10]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(r14 + 0x10);
    // 0xbb6bc47  lea r9,[r14+0x18]
    r9 = r14 + 0x18;
    // 0xbb6bc4b  sar rdx,3
    rdx = static_cast<std::int64_t>(rdx) >> 3;
    // 0xbb6bc4f  mov rax,0xCCCCCCCCCCCCCCCD
    rax = 0xCCCCCCCCCCCCCCCDULL;
    // 0xbb6bc59  imul rdx,rax
    rdx = rdx * rax;
    // 0xbb6bc5d  mov [rbp+0xE68],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xE68)) = r8;
    // 0xbb6bc64  mov [rbp+0xE70],r9
    *reinterpret_cast<std::uint64_t*>(FR(0xE70)) = r9;
    // 0xbb6bc6b  call 0x56B8630
    sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6bc70  nop
    // 0xbb6bc71  mov rax,[r14+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x28);
    // 0xbb6bc75  mov [rbp+0xC20],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC20)) = rax;
    // 0xbb6bc7c  lea r8,[rbp+0xC28]
    r8 = static_cast<std::uint64_t>(FR(0xC28));
    // 0xbb6bc83  lea rsi,[r14+0x30]
    rsi = r14 + 0x30;
    // 0xbb6bc87  mov byte ptr [rbp+0xC38],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = 0xFF;
    // 0xbb6bc8e  movzx eax,byte ptr [r14+0x40]
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0x40);
    // 0xbb6bc93  cmp rax,3
    // 0xbb6bc97  ja short 0xBB6BCF1
    if (eax <= 3) {
        // 0xbb6bc99  lea rcx,[0xF440AF0]
        // 0xbb6bca0  movsxd rdx,[rcx+rax*4]
        // 0xbb6bca4  add rdx,rcx
        // 0xbb6bca7  jmp rdx
        switch (eax) {
            case 0: {
                // 0xbb6bca9  mov rcx,[rsi]
                rcx = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6bcac  mov [rbp+0xC28],rcx
                *reinterpret_cast<std::uint64_t*>(FR(0xC28)) = rcx;
                // 0xbb6bcb3  jmp short 0xBB6BCEB
                goto L_bb6bceb;
            }
            case 1: {
                // 0xbb6bcb5  movups xmm0,[rsi]
                xmm0 = *reinterpret_cast<__m128*>(rsi);
                // 0xbb6bcb8  movups [r8],xmm0
                *reinterpret_cast<__m128*>(r8) = xmm0;
                // 0xbb6bcbc  jmp short 0xBB6BCEB
                goto L_bb6bceb;
            }
            case 2: {
                // 0xbb6bcbe  xorps xmm0,xmm0
                xmm0 = _mm_setzero_ps();
                // 0xbb6bcc1  movups [r8],xmm0
                *reinterpret_cast<__m128*>(r8) = xmm0;
                // 0xbb6bcc5  mov rcx,[r14+0x38]
                rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x38);
                // 0xbb6bcc9  test rcx,rcx
                // 0xbb6bccc  je short 0xBB6BCD8
                if (rcx != 0) {
                    // 0xbb6bcce  lock inc dword ptr [rcx+8]
                    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
                    // 0xbb6bcd2  mov rcx,[r14+0x38]
                    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 0x38);
                    // 0xbb6bcd6  jmp short 0xBB6BCDA
                } else {
                    // loc_bb6bcd8:
                    // 0xbb6bcd8  xor ecx,ecx
                    rcx = 0;
                }
                // loc_bb6bcda:
                // 0xbb6bcda  mov rdx,[rsi]
                rdx = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6bcdd  mov [rbp+0xC28],rdx
                *reinterpret_cast<std::uint64_t*>(FR(0xC28)) = rdx;
                // 0xbb6bce4  mov [rbp+0xC30],rcx
                *reinterpret_cast<std::uint64_t*>(FR(0xC30)) = rcx;
                // fall through to loc_bb6bceb
                goto L_bb6bceb;
            }
            case 3:
            default:
                // Jump table case 3 (and ja target) goes to loc_bb6bcf1
                goto L_bb6bcf1;
        }
    }
L_bb6bceb:
    // 0xbb6bceb  mov [rbp+0xC38],al
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = static_cast<std::uint8_t>(eax);
L_bb6bcf1:
    // 0xbb6bcf1  mov rax,[r14+0x58]
    rax = *reinterpret_cast<std::uint64_t*>(r14 + 0x58);
    // 0xbb6bcf5  mov [rbp+0xC50],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC50)) = rax;
    // 0xbb6bcfc  movups xmm0,[r14+0x48]
    xmm0 = *reinterpret_cast<__m128*>(r14 + 0x48);
    // 0xbb6bd01  movups [rbp+0xC40],xmm0
    *reinterpret_cast<__m128*>(FR(0xC40)) = xmm0;
    // 0xbb6bd08  mov rax,[rbp+0x320]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6bd0f  mov [rbp+0xC58],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC58)) = rax;
    // 0xbb6bd16  lea rcx,[rbp+0xC60]
    rcx = static_cast<std::uint64_t>(FR(0xC60));
    // 0xbb6bd1d  mov rdx,r13
    rdx = r13;
    // 0xbb6bd20  call 0xE869FF0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6bd25  nop
    // 0xbb6bd26  mov r8,[rbp+0x1210]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1210));
    // 0xbb6bd2d  mov rdx,[rbp+0x1208]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1208));
    // 0xbb6bd34  mov rcx,[rbp+0x1200]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1200));
    // 0xbb6bd3b  movzx r9d,byte ptr [rbp+0x11D0]
    r9 = static_cast<std::uint64_t>(*reinterpret_cast<std::uint8_t*>(FR(0x11D0)));
    // 0xbb6bd43  xor r12b,1
    r12 = (r12 & ~0xFFULL) | ((r12 & 0xFFULL) ^ 0x1ULL);
    // 0xbb6bd47  mov rax,[rbp+0x3A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3A0));
    // 0xbb6bd4e  mov [rbp+0xCD8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xCD8)) = rax;
    // 0xbb6bd55  mov qword ptr [rbp+0x3A0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = 0;
    // 0xbb6bd60  movaps xmm0,[rbp+0xE80]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    // 0xbb6bd67  movups [rbp+0xCE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xCE0)) = xmm0;
    // 0xbb6bd6e  movaps xmm0,[rbp+0xE90]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    // 0xbb6bd75  movups [rbp+0xCF0],xmm0
    *reinterpret_cast<__m128*>(FR(0xCF0)) = xmm0;
    // 0xbb6bd7c  movaps xmm0,[rbp+0xEA0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    // 0xbb6bd83  movups [rbp+0xD00],xmm0
    *reinterpret_cast<__m128*>(FR(0xD00)) = xmm0;
    // 0xbb6bd8a  movaps xmm0,[rbp+0xEB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    // 0xbb6bd91  movups [rbp+0xD10],xmm0
    *reinterpret_cast<__m128*>(FR(0xD10)) = xmm0;
    // 0xbb6bd98  movups [rbp+0xD20],xmm10
    *reinterpret_cast<__m128*>(FR(0xD20)) = xmm10;
    // 0xbb6bda0  movups [rbp+0xD30],xmm11
    *reinterpret_cast<__m128*>(FR(0xD30)) = xmm11;
    // 0xbb6bda8  movups [rbp+0xD40],xmm12
    *reinterpret_cast<__m128*>(FR(0xD40)) = xmm12;
    // 0xbb6bdb0  movups [rbp+0xD50],xmm13
    *reinterpret_cast<__m128*>(FR(0xD50)) = xmm13;
    // 0xbb6bdb8  mov rax,[rbp+0x1098]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6bdbf  mov [rbp+0xD60],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xD60)) = rax;
    // 0xbb6bdc6  movlps [rbp+0xD68],xmm7
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(FR(0xD68));
        *dst = (*dst & 0xFFFFFFFFFFFFFFFFULL) | (static_cast<std::uint64_t>(_mm_cvtss_f32(xmm7)) & 0xFFFFFFFFULL);
    }
    // 0xbb6bdcd  mov eax,[rbp+0x10AC]
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    // 0xbb6bdd3  mov [rbp+0xD70],eax
    *reinterpret_cast<std::uint32_t*>(FR(0xD70)) = eax;
    // 0xbb6bdd9  movups [rbp+0xD74],xmm14
    *reinterpret_cast<__m128*>(FR(0xD74)) = xmm14;
    // 0xbb6bde1  movups [rbp+0xD84],xmm15
    *reinterpret_cast<__m128*>(FR(0xD84)) = xmm15;
    // 0xbb6bde9  movaps xmm0,[rbp+0xEC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    // 0xbb6bdf0  movups [rbp+0xD94],xmm0
    *reinterpret_cast<__m128*>(FR(0xD94)) = xmm0;
    // 0xbb6bdf7  movaps xmm0,[rbp+0xED0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    // 0xbb6bdfe  movups [rbp+0xDA4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDA4)) = xmm0;
    // 0xbb6be05  movaps xmm0,[rbp+0xEE0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    // 0xbb6be0c  movups [rbp+0xDB4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDB4)) = xmm0;
    // 0xbb6be13  movaps xmm0,[rbp+0xEF0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    // 0xbb6be1a  movups [rbp+0xDC4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDC4)) = xmm0;
    // 0xbb6be21  movaps xmm0,[rbp+0xF00]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    // 0xbb6be28  movups [rbp+0xDD4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDD4)) = xmm0;
    // 0xbb6be2f  movaps xmm0,[rbp+0xF10]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    // 0xbb6be36  movups [rbp+0xDE4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDE4)) = xmm0;
    // 0xbb6be3d  movaps xmm0,[rbp+0x310]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x310));
    // 0xbb6be44  movups [rbp+0xDF4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDF4)) = xmm0;
    // 0xbb6be4b  mov dword ptr [rbp+0xE04],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE04)) = 0;
    // 0xbb6be55  mov byte ptr [rbp+0xE08],0xF
    *reinterpret_cast<std::uint8_t*>(FR(0xE08)) = 0xF;
    // 0xbb6be5c  mov dword ptr [rbp+0xE0C],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE0C)) = 0;
    // 0xbb6be66  mov word ptr [rbp+0xE10],0
    *reinterpret_cast<std::uint16_t*>(FR(0xE10)) = 0;
    // 0xbb6be6f  mov byte ptr [rbp+0xE12],2
    *reinterpret_cast<std::uint8_t*>(FR(0xE12)) = 2;
    // 0xbb6be76  mov dword ptr [rbp+0xE14],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE14)) = 0;
    // 0xbb6be80  mov byte ptr [rbp+0xE18],0
    *reinterpret_cast<std::uint8_t*>(FR(0xE18)) = 0;
    // 0xbb6be87  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6be8a  movups [rbp+0xE1C],xmm0
    *reinterpret_cast<__m128*>(FR(0xE1C)) = xmm0;
    // 0xbb6be91  movups [rbp+0xE28],xmm0
    *reinterpret_cast<__m128*>(FR(0xE28)) = xmm0;
    // 0xbb6be98  mov byte ptr [rbp+0xE38],3
    *reinterpret_cast<std::uint8_t*>(FR(0xE38)) = 3;
    // 0xbb6be9f  mov qword ptr [rbp+0xE3C],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE3C)) = 0;
    // 0xbb6beaa  mov dword ptr [rbp+0xE44],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE44)) = 0;
    // 0xbb6beb4  mov byte ptr [rbp+0xE48],3
    *reinterpret_cast<std::uint8_t*>(FR(0xE48)) = 3;
    // 0xbb6bebb  mov qword ptr [rbp+0xE4C],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE4C)) = 0;
    // 0xbb6bec6  mov dword ptr [rbp+0xE54],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE54)) = 0;
    // 0xbb6bed0  mov byte ptr [rbp+0xE58],1
    *reinterpret_cast<std::uint8_t*>(FR(0xE58)) = 1;
    // 0xbb6bed7  mov [rbp+0xE59],r12b
    *reinterpret_cast<std::uint8_t*>(FR(0xE59)) = static_cast<std::uint8_t>(r12);
    // 0xbb6bede  mov byte ptr [rbp+0xE5A],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;
    // 0xbb6bee5  movzx eax,byte ptr [r14+0xCD0]
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0xCD0);
    // 0xbb6beed  mov [rbp+0xE5C],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5C)) = static_cast<std::uint8_t>(eax);
    // 0xbb6bef3  movzx eax,byte ptr [r14+0x8C8]
    eax = *reinterpret_cast<std::uint8_t*>(r14 + 0x8C8);
    // 0xbb6befb  mov [rbp+0xE5D],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5D)) = static_cast<std::uint8_t>(eax);
    // 0xbb6bf01  mov [rbp+0xE5E],r9b
    *reinterpret_cast<std::uint8_t*>(FR(0xE5E)) = static_cast<std::uint8_t>(r9);
    // 0xbb6bf08  cmp byte ptr [r14+0x301],0
    // 0xbb6bf10  mov [rbp+0x1068],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x1068)) = rsi;
    // 0xbb6bf17  jne short 0xBB6BF23
    if (*reinterpret_cast<std::uint8_t*>(r14 + 0x301) != 0) {
        // 0xbb6bf23  movss xmm1,[0xEEE7C00]
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEE7C00));
    } else {
        // 0xbb6bf19  movss xmm1,[0xEEC8060]
        xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEC8060));
    }
    // loc_bb6bf2b:
    // 0xbb6bf2b  movss [rbp+0xE60],xmm1
    *reinterpret_cast<__m128*>(FR(0xE60)) = xmm1;
    // 0xbb6bf33  mov rax,[0x12ADEB20]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB20));
    // 0xbb6bf3a  mov [rbp+0x1048],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1048)) = rax;
    // 0xbb6bf41  mov di,[0x128C1A58]
    rdi = (rdi & ~0xFFFFULL) | *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128C1A58));
    // 0xbb6bf48  mov rax,[rbp+0x1028]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1028));
    // 0xbb6bf4f  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6bf53  mov [rbp+0x1040],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1040)) = rax;
    // 0xbb6bf5a  mov rax,[0x12ADEB10]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB10));
    // 0xbb6bf61  mov [rbp+0x1038],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1038)) = rax;
    // 0xbb6bf68  mov r12,[r8+8]
    r12 = *reinterpret_cast<std::uint64_t*>(r8 + 8);
    // 0xbb6bf6c  mov r15,[0x12ADEB00]
    r15 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB00));
    // 0xbb6bf73  mov rbx,[rdx+8]
    rbx = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    // 0xbb6bf77  mov r14,[0x12ADEAF0]
    r14 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAF0));
    // 0xbb6bf7e  mov r13,[rcx+8]
    r13 = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    // 0xbb6bf82  movaps [rbp+0xF60],xmm0
    *reinterpret_cast<__m128*>(FR(0xF60)) = xmm0;
    // 0xbb6bf89  movaps [rbp+0xF50],xmm0
    *reinterpret_cast<__m128*>(FR(0xF50)) = xmm0;
    // 0xbb6bf90  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6bf97  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6bf9a  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6bf9e  mov edx,0x20
    edx = 0x20;
    // 0xbb6bfa3  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }

    // 0xbb6bfa9  nop
    // 0xbb6bfaa  mov rsi,rax
    rsi = rax;
    // 0xbb6bfad  test rax,rax
    // 0xbb6bfb0  je 0xBB6F6F6
    if (rax == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return 0;
    }
    L_bb6bfb6:
    // 0xbb6bfb6  mov [rbp+0xF50],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0xF50)) = rsi;
    // 0xbb6bfbd  mov qword ptr [rbp+0xF60],0x18
    *reinterpret_cast<std::uint64_t*>(FR(0xF60)) = 0x18;
    // 0xbb6bfc8  mov qword ptr [rbp+0xF68],0x1F
    *reinterpret_cast<std::uint64_t*>(FR(0xF68)) = 0x1F;
    // 0xbb6bfd3  movups xmm0,[0xF5C5EEC]
    xmm0 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF5C5EEC));
    // 0xbb6bfda  movups [rsi],xmm0
    *reinterpret_cast<__m128*>(rsi) = xmm0;
    // 0xbb6bfdd  mov rax,0x6573616850676E69
    rax = 0x6573616850676E69ULL;
    // 0xbb6bfe7  mov [rsi+0x10],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x10) = rax;
    // 0xbb6bfeb  mov byte ptr [rsi+0x18],0
    *reinterpret_cast<std::uint8_t*>(rsi + 0x18) = 0;
    // 0xbb6bfef  lea rcx,[rbp+0xF28]
    rcx = static_cast<std::uint64_t>(FR(0xF28));
    // 0xbb6bff6  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6bff9  movaps [rbp+0xF30],xmm0
    *reinterpret_cast<__m128*>(FR(0xF30)) = xmm0;
    // 0xbb6c000  movaps [rbp+0xF20],xmm0
    *reinterpret_cast<__m128*>(FR(0xF20)) = xmm0;
    // 0xbb6c007  mov qword ptr [rbp+0xF40],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xF40)) = 0xF;
    // 0xbb6c012  mov qword ptr [rbp+0xF48],0
    *reinterpret_cast<std::uint64_t*>(FR(0xF48)) = 0;
    // 0xbb6c01d  lea r9,[0xF5B3C06]
    r9 = native::imageBase() + 0xF5B3C06;
    // 0xbb6c024  mov edx,0x12
    edx = 0x12;
    // 0xbb6c029  call 0x9D6D0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));

    // 0xbb6c02e  nop
    // 0xbb6c02f  mov rax,0xE89E70E07041FE97
    rax = 0xE89E70E07041FE97ULL;
    // 0xbb6c039  mov [rbp+0xF20],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF20)) = rax;
    // 0xbb6c040  mov rax,[rbp+0xF60]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF60));
    // 0xbb6c047  cmp qword ptr [rbp+0xF68],0x10
    // 0xbb6c04f  jb short 0xBB6C05A
    if (*reinterpret_cast<std::uint64_t*>(FR(0xF68)) < 0x10) goto L_bb6c05a;
    // 0xbb6c051  mov rcx,[rbp+0xF50]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF50));
    // 0xbb6c058  jmp short 0xBB6C061
    goto L_bb6c061;
L_bb6c05a:
    // 0xbb6c05a  lea rcx,[rbp+0xF50]
    rcx = static_cast<std::uint64_t>(FR(0xF50));
L_bb6c061:
    // 0xbb6c061  mov [rbp+0x2D0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x2D0)) = rcx;
    // 0xbb6c068  mov [rbp+0x2D8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x2D8)) = rax;
    // 0xbb6c06f  lea rcx,[rbp+0x1070]
    rcx = static_cast<std::uint64_t>(FR(0x1070));
    // 0xbb6c076  lea rdx,[rbp+0x2D0]
    rdx = static_cast<std::uint64_t>(FR(0x2D0));
    // 0xbb6c07d  call 0x568AD40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c082  nop
    // 0xbb6c083  movups xmm0,[rbp+0x1070]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x1070));
    // 0xbb6c08a  movups xmm1,[rbp+0x1080]
    xmm1 = *reinterpret_cast<__m128*>(FR(0x1080));
    // 0xbb6c091  movaps [rbp-0x40],xmm1
    *reinterpret_cast<__m128*>(FR(-0x40)) = xmm1;
    // 0xbb6c095  movaps [rbp-0x50],xmm0
    *reinterpret_cast<__m128*>(FR(-0x50)) = xmm0;
    // 0xbb6c099  mov qword ptr [rbp+0x1080],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1080)) = 0;
    // 0xbb6c0a4  mov qword ptr [rbp+0x1088],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x1088)) = 0xF;
    // 0xbb6c0af  mov byte ptr [rbp+0x1070],0
    *reinterpret_cast<std::uint8_t*>(FR(0x1070)) = 0;
    // 0xbb6c0b6  lea rcx,[rbp-0x30]
    rcx = static_cast<std::uint64_t>(FR(-0x30));
    // 0xbb6c0ba  lea rdx,[rbp+0xBC8]
    rdx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6c0c1  call 0xBC2BE20
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c0c6  nop
    // 0xbb6c0c7  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = 0;
    // 0xbb6c0d2  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6c0d9  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c0dc  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6c0e0  mov edx,0x130
    edx = 0x130;
    // 0xbb6c0e5  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6c0eb  nop
    // 0xbb6c0ec  mov rsi,rax
    rsi = rax;
    // 0xbb6c0ef  test rax,rax
    // 0xbb6c0f2  je 0xBB6F706
    if (rax == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return 0;
    }
    L_bb6c0f8:
    // 0xbb6c0f8  lea rax,[0xF43F9E0]
    rax = native::imageBase() + 0xF43F9E0;
    // 0xbb6c0ff  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb6c102  movaps xmm0,[rbp+0xE80]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    // 0xbb6c109  movups [rsi+8],xmm0
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    // 0xbb6c10d  movaps xmm0,[rbp+0xE90]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    // 0xbb6c114  movups [rsi+0x18],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x18) = xmm0;
    // 0xbb6c118  movaps xmm0,[rbp+0xEA0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    // 0xbb6c11f  movups [rsi+0x28],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x28) = xmm0;
    // 0xbb6c123  movaps xmm0,[rbp+0xEB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    // 0xbb6c12a  movups [rsi+0x38],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x38) = xmm0;
    // 0xbb6c12e  movups [rsi+0x48],xmm10
    *reinterpret_cast<__m128*>(rsi + 0x48) = xmm10;
    // 0xbb6c133  movups [rsi+0x58],xmm11
    *reinterpret_cast<__m128*>(rsi + 0x58) = xmm11;
    // 0xbb6c138  movups [rsi+0x68],xmm12
    *reinterpret_cast<__m128*>(rsi + 0x68) = xmm12;
    // 0xbb6c13d  movups [rsi+0x78],xmm13
    *reinterpret_cast<__m128*>(rsi + 0x78) = xmm13;
    // 0xbb6c142  mov rax,[rbp+0x1098]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6c149  mov [rsi+0x88],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x88) = rax;
    // 0xbb6c150  movlps [rsi+0x90],xmm7
    {
        auto* dst = reinterpret_cast<std::uint64_t*>(rsi + 0x90);
        *dst = (*dst & 0xFFFFFFFF00000000ULL) | static_cast<std::uint64_t>(_mm_cvtss_f32(xmm7));
    }
    // 0xbb6c157  mov eax,[rbp+0x10AC]
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    // 0xbb6c15d  mov [rsi+0x98],eax
    *reinterpret_cast<std::uint32_t*>(rsi + 0x98) = eax;
    // 0xbb6c163  movups [rsi+0x9C],xmm14
    *reinterpret_cast<__m128*>(rsi + 0x9C) = xmm14;
    // 0xbb6c16b  movups [rsi+0xAC],xmm15
    *reinterpret_cast<__m128*>(rsi + 0xAC) = xmm15;
    // 0xbb6c173  movaps xmm0,[rbp+0xEC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    // 0xbb6c17a  movups [rsi+0xBC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xBC) = xmm0;
    // 0xbb6c181  movaps xmm0,[rbp+0xED0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    // 0xbb6c188  movups [rsi+0xCC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xCC) = xmm0;
    // 0xbb6c18f  movaps xmm0,[rbp+0xEE0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    // 0xbb6c196  movups [rsi+0xDC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xDC) = xmm0;
    // 0xbb6c19d  movaps xmm0,[rbp+0xEF0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    // 0xbb6c1a4  movups [rsi+0xEC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xEC) = xmm0;
    // 0xbb6c1ab  movaps xmm0,[rbp+0xF00]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    // 0xbb6c1b2  movups [rsi+0xFC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xFC) = xmm0;
    // 0xbb6c1b9  movaps xmm0,[rbp+0xF10]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    // 0xbb6c1c0  movups [rsi+0x10C],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x10C) = xmm0;
    // 0xbb6c1c7  movaps xmm0,[rbp+0x310]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x310));
    // 0xbb6c1ce  movups [rsi+0x11C],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x11C) = xmm0;
    // 0xbb6c1d5  cmp qword ptr [rbp+0x2A8],0
    // 0xbb6c1dd  jne 0xBB6F6E0
    if (*reinterpret_cast<std::uint64_t*>(FR(0x2A8)) != 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return 0;
    }
    // 0xbb6c1e3  mov [rbp+0x2A8],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = rsi;
    // 0xbb6c1ea  lea rcx,[rbp+0xFB0]
    rcx = static_cast<std::uint64_t>(FR(0xFB0));
    // 0xbb6c1f1  lea rdx,[rbp+0xF50]
    rdx = static_cast<std::uint64_t>(FR(0xF50));
    // 0xbb6c1f8  call 0x76A8A0
    sub_76a8a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c1fd  nop
    // 0xbb6c1fe  mov rsi,[rbp+0xFB0]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xFB0));
    // 0xbb6c205  mov rcx,[rbp+0xFB8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFB8));
    // 0xbb6c20c  mov rax,[rbp+0xFD0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xFD0));
    // 0xbb6c213  mov qword ptr [rbp+0xFD0],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xFD0)) = 0xF;
    // 0xbb6c21e  mov byte ptr [rbp+0xFB8],0
    *reinterpret_cast<std::uint8_t*>(FR(0xFB8)) = 0;
    // 0xbb6c225  mov qword ptr [rbp+0x1018],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1018)) = 0;
    // 0xbb6c230  mov [rbp+0xFF8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xFF8)) = rcx;
    // 0xbb6c237  mov [rbp+0xFF0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0xFF0)) = rsi;
    // 0xbb6c23e  mov rdx,[rbp+0x10A0]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x10A0));
    // 0xbb6c245  movups xmm0,[rdx]
    xmm0 = *reinterpret_cast<__m128*>(rdx);
    // 0xbb6c248  movups [rbp+0x988],xmm0
    *reinterpret_cast<__m128*>(FR(0x988)) = xmm0;
    // 0xbb6c24f  mov rdx,[rbp+0x950]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x950));
    // 0xbb6c256  mov [rbp+0xA48],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0xA48)) = rdx;
    // 0xbb6c25d  movups xmm0,[rbp+0x940]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x940));
    // 0xbb6c264  movups [rbp+0xA38],xmm0
    *reinterpret_cast<__m128*>(FR(0xA38)) = xmm0;
    // 0xbb6c26b  mov qword ptr [rbp+0x1008],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1008)) = 0;
    // 0xbb6c276  mov qword ptr [rbp+0x1010],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x1010)) = 0xF;
    // 0xbb6c281  mov byte ptr [rbp+0xFF8],0
    *reinterpret_cast<std::uint8_t*>(FR(0xFF8)) = 0;
    // 0xbb6c288  mov rdx,[rbp+0x1048]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1048));
    // 0xbb6c28f  mov [rbp+0x998],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x998)) = rdx;
    // 0xbb6c296  mov [rbp+0x9A0],di
    *reinterpret_cast<std::uint16_t*>(FR(0x9A0)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c29d  mov dword ptr [rbp+0x9A4],0
    *reinterpret_cast<std::uint32_t*>(FR(0x9A4)) = 0;
    // 0xbb6c2a7  mov byte ptr [rbp+0x9A8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9A8)) = 0;
    // 0xbb6c2ae  mov rdx,[rbp+0x1040]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1040));
    // 0xbb6c2b5  mov [rbp+0x9B0],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x9B0)) = rdx;
    // 0xbb6c2bc  mov byte ptr [rbp+0x9BA],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9BA)) = 0;
    // 0xbb6c2c3  mov rdx,[rbp+0x1038]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1038));
    // 0xbb6c2ca  mov [rbp+0x9C0],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x9C0)) = rdx;
    // 0xbb6c2d1  mov [rbp+0x9C8],di
    *reinterpret_cast<std::uint16_t*>(FR(0x9C8)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c2d8  mov dword ptr [rbp+0x9CC],0
    *reinterpret_cast<std::uint32_t*>(FR(0x9CC)) = 0;
    // 0xbb6c2e2  mov byte ptr [rbp+0x9D0],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9D0)) = 0;
    // 0xbb6c2e9  mov [rbp+0x9D8],r12
    *reinterpret_cast<std::uint64_t*>(FR(0x9D8)) = r12;
    // 0xbb6c2f0  mov byte ptr [rbp+0x9E2],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9E2)) = 0;
    // 0xbb6c2f7  mov [rbp+0x9E8],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x9E8)) = r15;
    // 0xbb6c2fe  mov [rbp+0x9F0],di
    *reinterpret_cast<std::uint16_t*>(FR(0x9F0)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c305  mov dword ptr [rbp+0x9F4],0
    *reinterpret_cast<std::uint32_t*>(FR(0x9F4)) = 0;
    // 0xbb6c30f  mov byte ptr [rbp+0x9F8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x9F8)) = 0;
    // 0xbb6c316  mov [rbp+0xA00],rbx
    *reinterpret_cast<std::uint64_t*>(FR(0xA00)) = rbx;
    // 0xbb6c31d  mov byte ptr [rbp+0xA0A],0
    *reinterpret_cast<std::uint8_t*>(FR(0xA0A)) = 0;
    // 0xbb6c324  mov [rbp+0xA10],r14
    *reinterpret_cast<std::uint64_t*>(FR(0xA10)) = r14;
    // 0xbb6c32b  mov [rbp+0xA18],di
    *reinterpret_cast<std::uint16_t*>(FR(0xA18)) = static_cast<std::uint16_t>(edi);
    // 0xbb6c332  mov dword ptr [rbp+0xA1C],0
    *reinterpret_cast<std::uint32_t*>(FR(0xA1C)) = 0;
    // 0xbb6c33c  mov byte ptr [rbp+0xA20],0
    *reinterpret_cast<std::uint8_t*>(FR(0xA20)) = 0;
    // 0xbb6c343  mov [rbp+0xA28],r13
    *reinterpret_cast<std::uint64_t*>(FR(0xA28)) = r13;
    // 0xbb6c34a  mov byte ptr [rbp+0xA32],0
    *reinterpret_cast<std::uint8_t*>(FR(0xA32)) = 0;
    // 0xbb6c351  mov qword ptr [rbp+0x980],0
    *reinterpret_cast<std::uint64_t*>(FR(0x980)) = 0;
    // 0xbb6c35c  mov [rbp+0x960],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x960)) = rcx;
    // 0xbb6c363  movups xmm0,[rbp+0xFC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xFC0));
    // 0xbb6c36a  mov rcx,[rbp+0xFC0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFC0));
    // 0xbb6c371  mov qword ptr [rbp+0xFC8],0
    *reinterpret_cast<std::uint64_t*>(FR(0xFC8)) = 0;
    // 0xbb6c37c  mov [rbp+0x1000],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x1000)) = rcx;
    // 0xbb6c383  movups [rbp+0x968],xmm0
    *reinterpret_cast<__m128*>(FR(0x968)) = xmm0;
    // 0xbb6c38a  mov [rbp+0x978],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = rax;
    // 0xbb6c391  mov [rbp+0x958],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x958)) = rsi;
    // 0xbb6c398  movaps xmm0,[rbp-0x50]
    xmm0 = *reinterpret_cast<__m128*>(FR(-0x50));
    // 0xbb6c39c  movaps xmm1,[rbp-0x40]
    xmm1 = *reinterpret_cast<__m128*>(FR(-0x40));
    // 0xbb6c3a0  movaps [rbp+0x400],xmm1
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm1;
    // 0xbb6c3a7  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6c3ae  mov qword ptr [rbp-0x40],0
    *reinterpret_cast<std::uint64_t*>(FR(-0x40)) = 0;
    // 0xbb6c3b6  mov qword ptr [rbp-0x38],0xF
    *reinterpret_cast<std::uint64_t*>(FR(-0x38)) = 0xF;
    // 0xbb6c3be  mov byte ptr [rbp-0x50],0
    *reinterpret_cast<std::uint8_t*>(FR(-0x50)) = 0;
    // 0xbb6c3c2  lea r14,[rbp+0x410]
    r14 = static_cast<std::uint64_t>(FR(0x410));
    // 0xbb6c3c9  mov rcx,r14
    rcx = r14;
    // 0xbb6c3cc  lea rdx,[rbp-0x30]
    rdx = static_cast<std::uint64_t>(FR(-0x30));
    // 0xbb6c3d0  call 0xBC2BE20
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c3d5  nop
    // 0xbb6c3d6  lea r13,[rbp+0x988]
    r13 = static_cast<std::uint64_t>(FR(0x988));
    // 0xbb6c3dd  lea r12,[rbp+0x6B0]
    r12 = static_cast<std::uint64_t>(FR(0x6B0));
    // 0xbb6c3e4  lea rbx,[rbp+0x270]
    rbx = static_cast<std::uint64_t>(FR(0x270));
    // 0xbb6c3eb  mov qword ptr [rbp+0x6E8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = 0;
    // 0xbb6c3f6  mov rcx,[rbp+0x2A8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2A8));
    // 0xbb6c3fd  test rcx,rcx
    // 0xbb6c400  mov rdi,[rbp+0x10B0]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c407  lea r15,[rbp+0x3F0]
    r15 = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6c40e  je short 0xBB6C45F
    if (rcx == 0) goto L_bb6c45f;
    // 0xbb6c410  cmp rcx,rbx
    // 0xbb6c413  je short 0xBB6C41E
    if (rcx == rbx) goto L_bb6c41e;
    // 0xbb6c415  mov [rbp+0x6E8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = rcx;
    // 0xbb6c41c  jmp short 0xBB6C454
    goto L_bb6c454;
L_bb6c41e:
    // 0xbb6c41e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c421  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6c425  mov rdx,r12
    rdx = r12;
    // 0xbb6c428  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0x20 / 8]; // slot +0x20
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(fn)(iface, reinterpret_cast<void*>(rdx));
    }
    // 0xbb6c42e  mov [rbp+0x6E8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = rax;
    // 0xbb6c435  mov rcx,[rbp+0x2A8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2A8));
    // 0xbb6c43c  test rcx,rcx
    // 0xbb6c43f  je short 0xBB6C45F
    if (rcx == 0) goto L_bb6c45f;
    // 0xbb6c441  cmp rcx,rbx
    // 0xbb6c444  setne dl
    edx = (rcx != rbx) ? 1 : 0;
    // 0xbb6c447  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c44a  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb6c44e  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0x20 / 8];
        reinterpret_cast<void(*)(void*, std::uint8_t)>(fn)(iface, static_cast<std::uint8_t>(edx));
    }
L_bb6c454:
    // 0xbb6c454  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = 0;
L_bb6c45f:
    // 0xbb6c45f  mov qword ptr [rbp+0x718],0
    *reinterpret_cast<std::uint64_t*>(FR(0x718)) = 0;
    // 0xbb6c46a  movups xmm0,[r13-0x28]
    xmm0 = *reinterpret_cast<__m128*>(r13 - 0x28);
    // 0xbb6c46f  movups xmm1,[r13-0x18]
    xmm1 = *reinterpret_cast<__m128*>(r13 - 0x18);
    // 0xbb6c474  movups [rbp+0x6F8],xmm0
    *reinterpret_cast<__m128*>(FR(0x6F8)) = xmm0;
    // 0xbb6c47b  movups [rbp+0x708],xmm1
    *reinterpret_cast<__m128*>(FR(0x708)) = xmm1;
    // 0xbb6c482  mov qword ptr [rbp+0x970],0
    *reinterpret_cast<std::uint64_t*>(FR(0x970)) = 0;
    // 0xbb6c48d  mov qword ptr [rbp+0x978],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = 0xF;
    // 0xbb6c498  mov byte ptr [rbp+0x960],0
    *reinterpret_cast<std::uint8_t*>(FR(0x960)) = 0;
    // 0xbb6c49f  mov [rbp+0x6F0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x6F0)) = rsi;
    // 0xbb6c4a6  movups xmm0,[r13]
    xmm0 = *reinterpret_cast<__m128*>(r13);
    // 0xbb6c4ab  movaps [rbp+0x720],xmm0
    *reinterpret_cast<__m128*>(FR(0x720)) = xmm0;
    // 0xbb6c4b2  mov rax,[r13+0x30]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0x30);
    // 0xbb6c4b6  mov [rbp+0x750],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x750)) = rax;
    // 0xbb6c4bd  movups xmm0,[r13+0x10]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x10);
    // 0xbb6c4c2  movups xmm1,[r13+0x20]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x20);
    // 0xbb6c4c7  movaps [rbp+0x740],xmm1
    *reinterpret_cast<__m128*>(FR(0x740)) = xmm1;
    // 0xbb6c4ce  movaps [rbp+0x730],xmm0
    *reinterpret_cast<__m128*>(FR(0x730)) = xmm0;
    // 0xbb6c4d5  mov rax,[r13+0x58]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0x58);
    // 0xbb6c4d9  mov [rbp+0x778],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x778)) = rax;
    // 0xbb6c4e0  movups xmm0,[r13+0x38]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x38);
    // 0xbb6c4e5  movups xmm1,[r13+0x48]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x48);
    // 0xbb6c4ea  movups [rbp+0x768],xmm1
    *reinterpret_cast<__m128*>(FR(0x768)) = xmm1;
    // 0xbb6c4f1  movups [rbp+0x758],xmm0
    *reinterpret_cast<__m128*>(FR(0x758)) = xmm0;
    // 0xbb6c4f8  mov rax,[r13+0x80]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0x80);
    // 0xbb6c4ff  mov [rbp+0x7A0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x7A0)) = rax;
    // 0xbb6c506  movups xmm0,[r13+0x60]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x60);
    // 0xbb6c50b  movups xmm1,[r13+0x70]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x70);
    // 0xbb6c510  movaps [rbp+0x790],xmm1
    *reinterpret_cast<__m128*>(FR(0x790)) = xmm1;
    // 0xbb6c517  movaps [rbp+0x780],xmm0
    *reinterpret_cast<__m128*>(FR(0x780)) = xmm0;
    // 0xbb6c51e  mov rax,[r13+0xA8]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0xA8);
    // 0xbb6c525  mov [rbp+0x7C8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x7C8)) = rax;
    // 0xbb6c52c  movups xmm0,[r13+0x88]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x88);
    // 0xbb6c534  movups xmm1,[r13+0x98]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x98);
    // 0xbb6c53c  movups [rbp+0x7B8],xmm1
    *reinterpret_cast<__m128*>(FR(0x7B8)) = xmm1;
    // 0xbb6c543  movups [rbp+0x7A8],xmm0
    *reinterpret_cast<__m128*>(FR(0x7A8)) = xmm0;
    // 0xbb6c54a  mov rax,[r13+0xC0]
    rax = *reinterpret_cast<std::uint64_t*>(r13 + 0xC0);
    // 0xbb6c551  mov [rbp+0x7E0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x7E0)) = rax;
    // 0xbb6c558  movups xmm0,[r13+0xB0]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0xB0);
    // 0xbb6c560  movaps [rbp+0x7D0],xmm0
    *reinterpret_cast<__m128*>(FR(0x7D0)) = xmm0;
    // 0xbb6c567  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6c56e  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6c571  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6c575  mov edx,0x348
    edx = 0x348;
    // 0xbb6c57a  call qword ptr [0xF99FFA0]
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6c580  nop
    // 0xbb6c581  mov rsi,rax
    rsi = rax;
    // 0xbb6c584  test rax,rax
    // 0xbb6c587  je 0xBB6F716
    if (rax == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        return 0;
    }
    L_bb6c58d:
    // 0xbb6c58d  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbb6c597  mov [rsi+8],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = rax;
    // 0xbb6c59b  lea rax,[0xF0E9ED0]
    rax = native::imageBase() + 0xF0E9ED0;
    // 0xbb6c5a2  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb6c5a5  mov [rbp+0x10A0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x10A0)) = rsi;
    // 0xbb6c5ac  add rsi,0x10
    rsi = rsi + 0x10;
    // 0xbb6c5b0  mov rax,[rbp+0x400]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x400));
    // 0xbb6c5b7  cmp qword ptr [rbp+0x408],0x10
    // 0xbb6c5bf  jb short 0xBB6C5C8
    if (*reinterpret_cast<std::uint64_t*>(FR(0x408)) < 0x10) goto L_bb6c5c8;
    // 0xbb6c5c1  mov r15,[rbp+0x3F0]
    r15 = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
L_bb6c5c8:
    // 0xbb6c5c8  mov [rbp+0x1050],r15
    *reinterpret_cast<std::uint64_t*>(FR(0x1050)) = r15;
    // 0xbb6c5cf  mov [rbp+0x1058],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1058)) = rax;
    // 0xbb6c5d6  lea r8,[rbp+0x1050]
    r8 = static_cast<std::uint64_t>(FR(0x1050));
    // 0xbb6c5dd  mov rcx,rsi
    rcx = rsi;
    // 0xbb6c5e0  mov rdx,r12
    rdx = r12;
    // 0xbb6c5e3  mov r9,r14
    r9 = r14;
    // 0xbb6c5e6  call 0xBC2C040
    sub_bc2c040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6c5eb  nop
    // 0xbb6c5ec  lea r12,[rdi+8]
    r12 = rdi + 8;
    // 0xbb6c5f0  mov [rbp+0xFE0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0xFE0)) = rsi;
    // 0xbb6c5f7  mov rax,[rbp+0x10A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10A0));
    // 0xbb6c5fe  mov [rbp+0xFE8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xFE8)) = rax;
    // 0xbb6c605  mov rdx,[rdi+0x10]
    rdx = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6c609  cmp rdx,[rdi+0x18]
    // 0xbb6c60d  je 0xBB6C6DC
    if (rdx == *reinterpret_cast<std::uint64_t*>(rdi + 0x18)) goto L_bb6c6dc;
    // 0xbb6c613  mov [rdx],rsi
    *reinterpret_cast<std::uint64_t*>(rdx) = rsi;
    // 0xbb6c616  mov [rdx+8],rax
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = rax;
    // 0xbb6c61a  add qword ptr [rdi+0x10],0x10
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) = *reinterpret_cast<std::uint64_t*>(rdi + 0x10) + 0x10;
L_bb6c61f:
    // 0xbb6c61f  lea rdx,[rbp+0x7D0]
    rdx = static_cast<std::uint64_t>(FR(0x7D0));
    // 0xbb6c626  mov byte ptr [rdi+0x60],1
    *reinterpret_cast<std::uint8_t*>(rdi + 0x60) = 1;
    // 0xbb6c62a  mov rax,[rdi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6c62e  mov rax,[rax-0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rax - 0x10);
    // 0xbb6c632  mov [rdi+0x58],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 0x58) = rax;
    // 0xbb6c636  mov rcx,rdi
    rcx = rdi;
    // 0xbb6c639  call 0x568C420
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c63e  nop
    // 0xbb6c63f  lea rdx,[rbp+0x7A8]
    rdx = static_cast<std::uint64_t>(FR(0x7A8));
    // 0xbb6c646  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c64d  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c652  nop
    // 0xbb6c653  lea rdx,[rbp+0x780]
    rdx = static_cast<std::uint64_t>(FR(0x780));
    // 0xbb6c65a  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c661  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c666  nop
    // 0xbb6c667  lea rdx,[rbp+0x758]
    rdx = static_cast<std::uint64_t>(FR(0x758));
    // 0xbb6c66e  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c675  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c67a  nop
    // 0xbb6c67b  lea rdx,[rbp+0x730]
    rdx = static_cast<std::uint64_t>(FR(0x730));
    // 0xbb6c682  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c689  call 0x5693A80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c68e  nop
    // 0xbb6c68f  lea rdx,[rbp+0x720]
    rdx = static_cast<std::uint64_t>(FR(0x720));
    // 0xbb6c696  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c69d  call 0x568CB30
    sub_568cb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c6a2  nop
    // 0xbb6c6a3  lea rcx,[rbp+0x6F0]
    rcx = static_cast<std::uint64_t>(FR(0x6F0));
    // 0xbb6c6aa  mov rax,[rbp+0x10B0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c6b1  mov rdi,[rax+0x58]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x58);
    // 0xbb6c6b5  lea rax,[rdi+8]
    rax = rdi + 8;
    // 0xbb6c6b9  cmp rax,rcx
    // 0xbb6c6bc  je 0xBB6C777
    if (rax == rcx) goto L_bb6c777;
    // 0xbb6c6c2  mov rsi,[rbp+0x708]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x708));
    // 0xbb6c6c9  cmp qword ptr [rbp+0x710],0x10
    // 0xbb6c6d1  jb short 0xBB6C734
    if (*reinterpret_cast<std::uint64_t*>(FR(0x710)) < 0x10) goto L_bb6c734;
    // 0xbb6c6d3  mov r9,[rbp+0x6F8]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0x6F8));
    // 0xbb6c6da  jmp short 0xBB6C73B
    goto L_bb6c73b;
L_bb6c6dc:
    // 0xbb6c6dc  lea r8,[rbp+0xFE0]
    r8 = static_cast<std::uint64_t>(FR(0xFE0));
    // 0xbb6c6e3  mov rcx,r12
    rcx = r12;
    // 0xbb6c6e6  call 0x7A7870
    sub_7a7870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6c6eb  nop
    // 0xbb6c6ec  mov rsi,[rbp+0xFE8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xFE8));
    // 0xbb6c6f3  test rsi,rsi
    // 0xbb6c6f6  je 0xBB6C61F
    if (rsi == 0) goto L_bb6c61f;
    // 0xbb6c6fc  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0xbb6c700  jne 0xBB6C61F
        // 0xbb6c706  mov rax,[rsi]
        rax = *reinterpret_cast<std::uint64_t*>(rsi);
        // 0xbb6c709  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6c70c  mov rcx,rsi
        rcx = rsi;
        // 0xbb6c70f  call qword ptr [0xF99FFA0]
        {
            void* iface = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(iface);
            void* fn = vtable[1];
            reinterpret_cast<void(*)(void*)>(fn)(iface);
        }
        // 0xbb6c715  lock dec dword ptr [rsi+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0xbb6c719  jne 0xBB6C61F
            // 0xbb6c71f  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6c722  mov rax,[rax+8]
            rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
            // 0xbb6c726  mov rcx,rsi
            rcx = rsi;
            // 0xbb6c729  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
        }
    }
    // 0xbb6c72f  jmp 0xBB6C61F
    goto L_bb6c61f;
L_bb6c734:
    // 0xbb6c734  lea r9,[rbp+0x6F8]
    r9 = static_cast<std::uint64_t>(FR(0x6F8));
L_bb6c73b:
    // 0xbb6c73b  lea r14,[rdi+0x10]
    r14 = rdi + 0x10;
    // 0xbb6c73f  mov rax,[rdi+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    // 0xbb6c743  cmp rsi,rax
    // 0xbb6c746  jbe short 0xBB6C756
    if (rsi <= rax) goto L_bb6c756;
    // 0xbb6c748  mov rcx,r14
    rcx = r14;
    // 0xbb6c74b  mov rdx,rsi
    rdx = rsi;
    // 0xbb6c74e  call 0x9D6D0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    // 0xbb6c753  nop
    // 0xbb6c754  jmp short 0xBB6C777
    goto L_bb6c777;
L_bb6c756:
    // 0xbb6c756  cmp rax,0x10
    // 0xbb6c75a  jb short 0xBB6C760
    if (rax < 0x10) goto L_bb6c760;
    // 0xbb6c75c  mov r14,[rdi+0x10]
    r14 = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
L_bb6c760:
    // 0xbb6c760  mov [rdi+0x20],rsi
    *reinterpret_cast<std::uint64_t*>(rdi + 0x20) = rsi;
    // 0xbb6c764  mov rcx,r14
    rcx = r14;
    // 0xbb6c767  mov rdx,r9
    rdx = r9;
    // 0xbb6c76a  mov r8,rsi
    r8 = rsi;
    // 0xbb6c76d  call 0xEEC6DE0
    sub_eec6de0_b(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb6c772  mov byte ptr [r14+rsi],0
    *reinterpret_cast<std::uint8_t*>(r14 + rsi) = 0;
L_bb6c777:
    // 0xbb6c777  mov rax,[rbp+0x6F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x6F0));
    // 0xbb6c77e  mov [rdi+8],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = rax;
    // 0xbb6c782  mov qword ptr [rdi+0x30],0
    *reinterpret_cast<std::uint64_t*>(rdi + 0x30) = 0;
    // 0xbb6c78a  mov rax,[rbp+0x10B0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6c791  mov qword ptr [rax+0x58],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x58) = 0;
    // 0xbb6c799  mov rax,[rbp+0x710]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x710));
    // 0xbb6c7a0  cmp rax,0x10
    // 0xbb6c7a4  jb short 0xBB6C7DE
    if (rax < 0x10) goto L_bb6c7de;
    // 0xbb6c7a6  mov rcx,[rbp+0x6F8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x6F8));
    // 0xbb6c7ad  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c7b1  cmp rdx,0x1000
    // 0xbb6c7b8  jb short 0xBB6C7D9
    if (rdx >= 0x1000) {
        // 0xbb6c7ba  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c7be  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c7c2  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c7c5  cmp rcx,0x20
        // 0xbb6c7c9  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c7cf  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c7d3  mov rdx,rax
        rdx = rax;
        // 0xbb6c7d6  mov rcx,r8
        rcx = r8;
    }
L_bb6c7d9:
    // 0xbb6c7d9  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c7de:
    // 0xbb6c7de  mov qword ptr [rbp+0x708],0
    *reinterpret_cast<std::uint64_t*>(FR(0x708)) = 0;
    // 0xbb6c7e9  mov qword ptr [rbp+0x710],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x710)) = 0xF;
    // 0xbb6c7f4  mov byte ptr [rbp+0x6F8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x6F8)) = 0;
    // 0xbb6c7fb  lea rcx,[rbp+0x3F0]
    rcx = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6c802  call 0xBC2BCA0
    sub_bc2bca0(reinterpret_cast<void*>(rcx));

    // 0xbb6c807  mov rax,[rbp+0x978]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x978));
    // 0xbb6c80e  cmp rax,0x10
    // 0xbb6c812  jb short 0xBB6C84C
    if (rax < 0x10) goto L_bb6c84c;
    // 0xbb6c814  mov rcx,[rbp+0x960]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x960));
    // 0xbb6c81b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c81f  cmp rdx,0x1000
    // 0xbb6c826  jb short 0xBB6C847
    if (rdx >= 0x1000) {
        // 0xbb6c828  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c82c  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c830  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c833  cmp rcx,0x20
        // 0xbb6c837  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c83d  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c841  mov rdx,rax
        rdx = rax;
        // 0xbb6c844  mov rcx,r8
        rcx = r8;
    }
L_bb6c847:
    // 0xbb6c847  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c84c:
    // 0xbb6c84c  mov rax,[rbp+0x1010]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1010));
    // 0xbb6c853  cmp rax,0x10
    // 0xbb6c857  jb short 0xBB6C891
    if (rax < 0x10) goto L_bb6c891;
    // 0xbb6c859  mov rcx,[rbp+0xFF8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFF8));
    // 0xbb6c860  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c864  cmp rdx,0x1000
    // 0xbb6c86b  jb short 0xBB6C88C
    if (rdx >= 0x1000) {
        // 0xbb6c86d  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c871  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c875  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c878  cmp rcx,0x20
        // 0xbb6c87c  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c882  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c886  mov rdx,rax
        rdx = rax;
        // 0xbb6c889  mov rcx,r8
        rcx = r8;
    }
L_bb6c88c:
    // 0xbb6c88c  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c891:
    // 0xbb6c891  mov rax,[rbp+0xFD0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xFD0));
    // 0xbb6c898  cmp rax,0x10
    // 0xbb6c89c  jb short 0xBB6C8D6
    if (rax < 0x10) goto L_bb6c8d6;
    // 0xbb6c89e  mov rcx,[rbp+0xFB8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFB8));
    // 0xbb6c8a5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c8a9  cmp rdx,0x1000
    // 0xbb6c8b0  jb short 0xBB6C8D1
    if (rdx >= 0x1000) {
        // 0xbb6c8b2  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c8b6  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c8ba  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c8bd  cmp rcx,0x20
        // 0xbb6c8c1  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c8c7  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c8cb  mov rdx,rax
        rdx = rax;
        // 0xbb6c8ce  mov rcx,r8
        rcx = r8;
    }
L_bb6c8d1:
    // 0xbb6c8d1  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c8d6:
    // 0xbb6c8d6  lea rcx,[rbp-0x50]
    rcx = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6c8da  call 0xBC2BCA0
    sub_bc2bca0(reinterpret_cast<void*>(rcx));

    // 0xbb6c8df  mov rax,[rbp+0x1088]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1088));
    // 0xbb6c8e6  cmp rax,0x10
    // 0xbb6c8ea  jb short 0xBB6C924
    if (rax < 0x10) goto L_bb6c924;
    // 0xbb6c8ec  mov rcx,[rbp+0x1070]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1070));
    // 0xbb6c8f3  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c8f7  cmp rdx,0x1000
    // 0xbb6c8fe  jb short 0xBB6C91F
    if (rdx >= 0x1000) {
        // 0xbb6c900  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c904  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c908  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c90b  cmp rcx,0x20
        // 0xbb6c90f  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c915  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c919  mov rdx,rax
        rdx = rax;
        // 0xbb6c91c  mov rcx,r8
        rcx = r8;
    }
L_bb6c91f:
    // 0xbb6c91f  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c924:
    // 0xbb6c924  mov rax,[rbp+0xF40]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF40));
    // 0xbb6c92b  cmp rax,0x10
    // 0xbb6c92f  jb short 0xBB6C969
    if (rax < 0x10) goto L_bb6c969;
    // 0xbb6c931  mov rcx,[rbp+0xF28]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF28));
    // 0xbb6c938  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c93c  cmp rdx,0x1000
    // 0xbb6c943  jb short 0xBB6C964
    if (rdx >= 0x1000) {
        // 0xbb6c945  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c949  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c94d  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c950  cmp rcx,0x20
        // 0xbb6c954  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c95a  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c95e  mov rdx,rax
        rdx = rax;
        // 0xbb6c961  mov rcx,r8
        rcx = r8;
    }
L_bb6c964:
    // 0xbb6c964  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c969:
    // 0xbb6c969  mov rax,[rbp+0xF68]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF68));
    // 0xbb6c970  cmp rax,0x10
    // 0xbb6c974  jb short 0xBB6C9AE
    if (rax < 0x10) goto L_bb6c9ae;
    // 0xbb6c976  mov rcx,[rbp+0xF50]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF50));
    // 0xbb6c97d  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6c981  cmp rdx,0x1000
    // 0xbb6c988  jb short 0xBB6C9A9
    if (rdx >= 0x1000) {
        // 0xbb6c98a  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6c98e  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6c992  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6c995  cmp rcx,0x20
        // 0xbb6c999  jae 0xBB6F786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            return 0;
        }
        // 0xbb6c99f  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6c9a3  mov rdx,rax
        rdx = rax;
        // 0xbb6c9a6  mov rcx,r8
        rcx = r8;
    }
L_bb6c9a9:
    // 0xbb6c9a9  call 0xE935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
L_bb6c9ae:
    // 0xbb6c9ae  cmp byte ptr [rbp+0xC38],3
    // 0xbb6c9b5  jne short 0xBB6C9EE
    if (*reinterpret_cast<std::uint8_t*>(FR(0xC38)) != 3) goto L_bb6c9ee;
    // 0xbb6c9b7  mov rsi,[rbp+0xC30]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xC30));
    // 0xbb6c9be  test rsi,rsi
    // 0xbb6c9c1  je short 0xBB6C9EE
    if (rsi != 0) {
        // 0xbb6c9c3  lock dec dword ptr [rsi+8]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
            // 0xbb6c9c7  jne short 0xBB6C9EE
            // 0xbb6c9c9  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6c9cc  mov rax,[rax]
            rax = *reinterpret_cast<std::uint64_t*>(rax);
            // 0xbb6c9cf  mov rcx,rsi
            rcx = rsi;
            // 0xbb6c9d2  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
            // 0xbb6c9d8  lock dec dword ptr [rsi+0xC]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                // 0xbb6c9dc  jne short 0xBB6C9EE
                // 0xbb6c9de  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6c9e1  mov rax,[rax+8]
                rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                // 0xbb6c9e5  mov rcx,rsi
                rcx = rsi;
                // 0xbb6c9e8  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
            }
        }
    }
L_bb6c9ee:
    // 0xbb6c9ee  lea r14,[rbp+0xC08]
    r14 = static_cast<std::uint64_t>(FR(0xC08));
    // 0xbb6c9f5  mov rdi,[rbp+0xC08]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0xC08));
    // 0xbb6c9fc  test rdi,rdi
    // 0xbb6c9ff  je short 0xBB6CA64
    if (rdi == 0) goto L_bb6ca64;
    // 0xbb6ca01  mov rbx,[rbp+0xC10]
    rbx = *reinterpret_cast<std::uint64_t*>(FR(0xC10));
    // 0xbb6ca08  jmp short 0xBB6CA14
    goto L_bb6ca14;
L_bb6ca10:
    // 0xbb6ca10  add rdi,0x28
    rdi = rdi + 0x28;
L_bb6ca14:
    // 0xbb6ca14  cmp rdi,rbx
    // 0xbb6ca17  je short 0xBB6CA55
    if (rdi == rbx) goto L_bb6ca55;
    // 0xbb6ca19  cmp byte ptr [rdi+0x18],2
    // 0xbb6ca1d  jne short 0xBB6CA10
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x18) != 2) goto L_bb6ca10;
    // 0xbb6ca1f  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0xbb6ca23  test rsi,rsi
    // 0xbb6ca26  je short 0xBB6CA10
    if (rsi == 0) goto L_bb6ca10;
    // 0xbb6ca28  lock dec dword ptr [rsi+8]
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
        // 0xbb6ca2c  jne short 0xBB6CA10
        // 0xbb6ca2e  mov rax,[rsi]
        rax = *reinterpret_cast<std::uint64_t*>(rsi);
        // 0xbb6ca31  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6ca34  mov rcx,rsi
        rcx = rsi;
        // 0xbb6ca37  call qword ptr [0xF99FFA0]
        {
            void* iface = reinterpret_cast<void*>(rcx);
            void** vtable = *reinterpret_cast<void***>(iface);
            void* fn = vtable[1];
            reinterpret_cast<void(*)(void*)>(fn)(iface);
        }
        // 0xbb6ca3d  lock dec dword ptr [rsi+0xC]
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
            // 0xbb6ca41  jne short 0xBB6CA10
            // 0xbb6ca43  mov rax,[rsi]
            rax = *reinterpret_cast<std::uint64_t*>(rsi);
            // 0xbb6ca46  mov rax,[rax+8]
            rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
            // 0xbb6ca4a  mov rcx,rsi
            rcx = rsi;
            // 0xbb6ca4d  call qword ptr [0xF99FFA0]
            {
                void* iface = reinterpret_cast<void*>(rcx);
                void** vtable = *reinterpret_cast<void***>(iface);
                void* fn = vtable[1];
                reinterpret_cast<void(*)(void*)>(fn)(iface);
            }
        }
    }
    // 0xbb6ca53  jmp short 0xBB6CA10
    goto L_bb6ca10;
L_bb6ca55:
    // 0xbb6ca55  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6ca58  movups [r14],xmm0
    *reinterpret_cast<__m128*>(r14) = xmm0;
    // 0xbb6ca5c  mov qword ptr [r14+0x10],0
    *reinterpret_cast<std::uint64_t*>(r14 + 0x10) = 0;
L_bb6ca64:
    // 0xbb6ca64  lea rcx,[rbp+0xBC8]
    rcx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6ca6b  call 0x655CEA0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6ca70  lea rcx,[rbp+0xF78]
    rcx = static_cast<std::uint64_t>(FR(0xF78));
    // 0xbb6ca77  call 0x655CEA0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6ca7c  mov rax,[rbp+0x1020]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1020));
    // 0xbb6ca83  mov rdi,[rax+0x518]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x518);
    // 0xbb6ca8a  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xBA0));
    // 0xbb6ca91  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6ca94  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6ca9b  mov rcx,[rax+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6ca9f  test rcx,rcx
    // 0xbb6caa2  je short 0xBB6CAEB
    if (rcx != 0) {
        // 0xbb6caa4  lock inc dword ptr [rcx+8]
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
        // 0xbb6caa8  mov rsi,[rbp+0x3F8]
        rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
        // 0xbb6caaf  movups xmm0,[rax]
        xmm0 = *reinterpret_cast<__m128*>(rax);
        // 0xbb6cab2  movaps [rbp+0x3F0],xmm0
        *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
        // 0xbb6cab9  test rsi,rsi
        // 0xbb6cabc  je short 0xBB6CB00
        if (rsi != 0) {
            // 0xbb6cabe  lock dec dword ptr [rsi+8]
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) == 0) {
                // 0xbb6cac2  jne short 0xBB6CB00
                // 0xbb6cac4  mov rax,[rsi]
                rax = *reinterpret_cast<std::uint64_t*>(rsi);
                // 0xbb6cac7  mov rax,[rax]
                rax = *reinterpret_cast<std::uint64_t*>(rax);
                // 0xbb6caca  mov rcx,rsi
                rcx = rsi;
                // 0xbb6cacd  call qword ptr [0xF99FFA0]
                {
                    void* iface = reinterpret_cast<void*>(rcx);
                    void** vtable = *reinterpret_cast<void***>(iface);
                    void* fn = vtable[1];
                    reinterpret_cast<void(*)(void*)>(fn)(iface);
                }
                // 0xbb6cad3  lock dec dword ptr [rsi+0xC]
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) == 0) {
                    // 0xbb6cad7  jne short 0xBB6CB00
                    // 0xbb6cad9  mov rax,[rsi]
                    rax = *reinterpret_cast<std::uint64_t*>(rsi);
                    // 0xbb6cadc  mov rax,[rax+8]
                    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
                    // 0xbb6cae0  mov rcx,rsi
                    rcx = rsi;
                    // 0xbb6cae3  call qword ptr [0xF99FFA0]
                    {
                        void* iface = reinterpret_cast<void*>(rcx);
                        void** vtable = *reinterpret_cast<void***>(iface);
                        void* fn = vtable[1];
                        reinterpret_cast<void(*)(void*)>(fn)(iface);
                    }
                }
            }
            // 0xbb6cae9  jmp short 0xBB6CB00
        }
    } else {
        // loc_bb6caeb:
        // 0xbb6caeb  mov rax,[rax]
        rax = *reinterpret_cast<std::uint64_t*>(rax);
        // 0xbb6caee  mov [rbp+0x3F0],rax
        *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
        // 0xbb6caf5  mov qword ptr [rbp+0x3F8],0
        *reinterpret_cast<std::uint64_t*>(FR(0x3F8)) = 0;
    }
L_bb6cb00:
    // 0xbb6cb00  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6cb07  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);
    // 0xbb6cb0b  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6cb0e  mov [rbp+0x320],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x320)) = rax;
    // 0xbb6cb15  lea r15,[rbp+0x328]
    r15 = static_cast<std::uint64_t>(FR(0x328));
    // 0xbb6cb1c  mov r8,[rdi]
    r8 = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb6cb1f  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);
    // 0xbb6cb26  mov rcx,r15
    rcx = r15;
    // 0xbb6cb29  call 0xE86B370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));

    // 0xbb6cb2e  nop
    // 0xbb6cb2f  mov [rbp+0x3A0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = rdi;
    // 0xbb6cb36  mov rsi,[rbp+0x3F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6cb3d  test rsi,rsi
    // 0xbb6cb40  je short 0xBB6CB6D
    if (rsi != 0) {
        // 0xbb6cb42  lock dec dword ptr [rsi+8]
        // 0xbb6cb46  jne short 0xBB6CB6D
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) {
            goto loc_bb6cb6d;
        }
    }

    // ===== chunk c01 (0xbb6cb48..0xbb6e31c) =====
    // 0xbb6cb48..0xbb6cb6d: shared_ptr release (double decrement pattern)
    // 0xbb6cb48  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6cb4b  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6cb4e  mov rcx,rsi
    rcx = rsi;
    // 0xbb6cb51  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6cb57  lock dec dword ptr [rsi+0xC]
    // 0xbb6cb5b  jne short 0xBB6CB6D                           ; -> loc_bb6cb6d
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) {
        goto loc_bb6cb6d;
    }
    // 0xbb6cb5d  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6cb60  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6cb64  mov rcx,rsi
    rcx = rsi;
    // 0xbb6cb67  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
loc_bb6cb6d:
    // 0xbb6cb6d  mov rsi,[rbp+0x320]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6cb74  lea rcx,[rbp+0x3F8]
    rcx = static_cast<std::uint64_t>(FR(0x3F8));
    // 0xbb6cb7b  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6cb7e  movaps [rbp+0x400],xmm0
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    // 0xbb6cb85  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6cb8c  mov qword ptr [rbp+0x410],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x410)) = 0xF;
    // 0xbb6cb97  mov qword ptr [rbp+0x418],0
    *reinterpret_cast<std::uint64_t*>(FR(0x418)) = 0;
    // 0xbb6cba2  lea r9,[0xF5497D5]                            ; [data_f5497d5] "DirectionalLightingPass"
    r9 = native::imageBase() + 0xF5497D5;
    // 0xbb6cba9  mov edx,0x17
    edx = 0x17;
    // 0xbb6cbae  call 0x9D6D0                                  ; -> sub_9d6d0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    // 0xbb6cbb3  nop
    // 0xbb6cbb4  mov rax,0x993692FCF6FC1544
    rax = 0x993692FCF6FC1544ULL;
    // 0xbb6cbbe  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
    // 0xbb6cbc5  mov rdx,[rsi+0x2F8]
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6cbcc  mov r8,[rsi+0x300]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + 0x300);
    // 0xbb6cbd3  lea rcx,[rbp-0x50]
    rcx = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6cbd7  lea r14,[rbp+0x3F0]
    r14 = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6cbde  mov r9,r14
    r9 = r14;
    // 0xbb6cbe1  call 0xC4BBA0                                 ; -> sub_c4bba0
    sub_c4bba0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6cbe6  nop
    // 0xbb6cbe7  mov rcx,[rbp-0x50]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(-0x50));
    // 0xbb6cbeb  mov bl,1
    rbx = (rbx & ~0xFFULL) | 0x1ULL;
    // 0xbb6cbed  cmp rcx,[rbp-0x48]
    // 0xbb6cbf1  je short 0xBB6CC2B                            ; -> loc_bb6cc2b
    if (rcx == *reinterpret_cast<std::uint64_t*>(FR(-0x48))) goto loc_bb6cc2b;
    // 0xbb6cbf3  mov rdx,rcx
    rdx = rcx;
    // 0xbb6cbf6  sub rdx,[rsi+0x2F8]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6cbfd  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb6cc07  imul rax,rdx
    rax = rax * rdx;
    // 0xbb6cc0b  add rax,[rsi+0x310]
    rax = rax + *reinterpret_cast<std::uint64_t*>(rsi + 0x310);
    // 0xbb6cc12  cmp rcx,[rsi+0x300]
    // 0xbb6cc19  jne short 0xBB6CC24                           ; -> loc_bb6cc24
    if (rcx != *reinterpret_cast<std::uint64_t*>(rsi + 0x300)) goto loc_bb6cc24;
    // 0xbb6cc1b  cmp rax,[rsi+0x318]
    // 0xbb6cc22  je short 0xBB6CC2B                            ; -> loc_bb6cc2b
    if (rax == *reinterpret_cast<std::uint64_t*>(rsi + 0x318)) goto loc_bb6cc2b;
loc_bb6cc24:
    // 0xbb6cc24  cmp qword ptr [rax],0
    // 0xbb6cc28  sete bl
    rbx = (rbx & ~0xFFULL) | (*reinterpret_cast<std::uint64_t*>(rax) == 0 ? 1 : 0);
loc_bb6cc2b:
    // 0xbb6cc2b  mov rax,[rbp+0x410]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x410));
    // 0xbb6cc32  cmp rax,0x10
    // 0xbb6cc36  jb short 0xBB6CC70                            ; -> loc_bb6cc70
    if (rax < 0x10) goto loc_bb6cc70;
    // 0xbb6cc38  mov rcx,[rbp+0x3F8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6cc3f  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6cc43  cmp rdx,0x1000
    // 0xbb6cc4a  jb short 0xBB6CC6B                            ; -> loc_bb6cc6b
    if (rdx >= 0x1000) {
        // 0xbb6cc4c  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6cc50  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6cc54  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6cc57  cmp rcx,0x20
        // 0xbb6cc5b  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6cc61  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6cc65  mov rdx,rax
        rdx = rax;
        // 0xbb6cc68  mov rcx,r8
        rcx = r8;
    }
loc_bb6cc6b:
    // 0xbb6cc6b  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6cc70:
    // 0xbb6cc70  test bl,bl
    // 0xbb6cc72  jne 0xBB6E2AE                                 ; -> loc_bb6e2ae
    if ((rbx & 1) != 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        { goto L_bb6_epilogue; }
    }
    // 0xbb6cc78  movd xmm0,[rbp+0x1030]
    xmm0 = _mm_castsi128_ps(_mm_cvtsi32_si128(*reinterpret_cast<std::int32_t*>(FR(0x1030))));
    // 0xbb6cc80  pxor xmm9,xmm9
    xmm9 = _mm_setzero_ps();
    // 0xbb6cc85  punpcklwd xmm0,xmm9
    xmm0 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm0), _mm_castps_si128(xmm9)));
    // 0xbb6cc8a  cvtdq2ps xmm7,xmm0
    xmm7 = _mm_cvtepi32_ps(_mm_castps_si128(xmm0));
    // 0xbb6cc8d  movaps xmm8,[0xEFD3400]                       ; [data_efd3400]
    xmm8 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEFD3400));
    // 0xbb6cc95  movaps xmm0,xmm8
    xmm0 = xmm8;
    // 0xbb6cc99  divps xmm0,xmm7
    xmm0 = _mm_div_ps(xmm0, xmm7);
    // 0xbb6cc9c  movlhps xmm7,xmm0
    xmm7 = _mm_movelh_ps(xmm7, xmm0);
    // 0xbb6cc9f  movaps [rbp+0x3F0],xmm7
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm7;
    // 0xbb6cca6  mov qword ptr [rbp-0x50],1
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = 1;
    // 0xbb6ccae  mov [rbp-0x48],r14
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = r14;
    // 0xbb6ccb2  mov rax,[rbp+0x358]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x358));
    // 0xbb6ccb9  movzx edx,word ptr [rbp+0x362]
    edx = *reinterpret_cast<std::uint16_t*>(FR(0x362));
    // 0xbb6ccc0  mov ecx,edx
    ecx = edx;
    // 0xbb6ccc2  shl ecx,4
    ecx = ecx << 4;
    // 0xbb6ccc5  mov r8,rax
    r8 = rax;
    // 0xbb6ccc8  test edx,edx
    // 0xbb6ccca  mov rsi,[rbp+0x11D8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x11D8));
    // 0xbb6ccd1  mov [rbp+0xE78],r12
    *reinterpret_cast<std::uint64_t*>(FR(0xE78)) = r12;
    // 0xbb6ccd8  je short 0xBB6CD0C                            ; -> loc_bb6cd0c
    if (edx == 0) goto loc_bb6cd0c;
    // 0xbb6ccda  mov r9,[0x12ADEB40]                           ; [data_12adeb40]
    r9 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB40));
    // 0xbb6cce1  xor r8d,r8d
    r8 = 0;
    // 0xbb6cce4  nop [rax+rax]
loc_bb6ccf0:
    // 0xbb6ccf0  mov r10,[rax+r8]
    r10 = *reinterpret_cast<std::uint64_t*>(rax + r8);
    // 0xbb6ccf4  cmp [r10+0x28],r9
    // 0xbb6ccf8  je short 0xBB6CD09                            ; -> loc_bb6cd09
    if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == r9) goto loc_bb6cd09;
    // 0xbb6ccfa  add r8,0x10
    r8 += 0x10;
    // 0xbb6ccfe  cmp rcx,r8
    // 0xbb6cd01  jne short 0xBB6CCF0                           ; -> loc_bb6ccf0
    if (rcx != r8) goto loc_bb6ccf0;
    // 0xbb6cd03  mov dx,1
    edx = (edx & ~0xFFFF) | 1;
    // 0xbb6cd07  jmp short 0xBB6CD52                           ; -> loc_bb6cd52
    goto loc_bb6cd52;
loc_bb6cd09:
    // 0xbb6cd09  add r8,rax
    r8 = r8 + rax;
loc_bb6cd0c:
    // 0xbb6cd0c  lea r9,[rax+rcx]
    r9 = rax + rcx;
    // 0xbb6cd10  cmp r8,r9
    // 0xbb6cd13  jae short 0xBB6CD52                           ; -> loc_bb6cd52
    if (r8 >= r9) goto loc_bb6cd52;
    // 0xbb6cd15  sub r8d,eax
    r8 = r8 - eax;
    // 0xbb6cd18  shr r8d,4
    r8 = r8 >> 4;
    // 0xbb6cd1c  mov [rbp+0xBC8],r8w
    *reinterpret_cast<std::uint16_t*>(FR(0xBC8)) = static_cast<std::uint16_t>(r8);
    // 0xbb6cd24  mov byte ptr [rbp+0xBCA],1
    *reinterpret_cast<std::uint8_t*>(FR(0xBCA)) = 1;
    // 0xbb6cd2b  lea rdx,[rbp+0xBC8]
    rdx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6cd32  lea r8,[rbp-0x50]
    r8 = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6cd36  mov rcx,r15
    rcx = r15;
    // 0xbb6cd39  call 0x5679DB0                                ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6cd3e  nop
    // 0xbb6cd3f  mov rax,[rbp+0x358]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x358));
    // 0xbb6cd46  movzx edx,word ptr [rbp+0x362]
    edx = *reinterpret_cast<std::uint16_t*>(FR(0x362));
    // 0xbb6cd4d  mov ecx,edx
    ecx = edx;
    // 0xbb6cd4f  shl ecx,4
    ecx = ecx << 4;
loc_bb6cd52:
    // 0xbb6cd52  punpcklwd xmm6,xmm9
    xmm6 = _mm_castsi128_ps(_mm_unpacklo_epi16(_mm_castps_si128(xmm6), _mm_castps_si128(xmm9)));
    // 0xbb6cd57  cvtdq2ps xmm6,xmm6
    xmm6 = _mm_cvtepi32_ps(_mm_castps_si128(xmm6));
    // 0xbb6cd5a  divps xmm8,xmm6
    xmm8 = _mm_div_ps(xmm8, xmm6);
    // 0xbb6cd5e  movlhps xmm6,xmm8
    xmm6 = _mm_movelh_ps(xmm6, xmm8);
    // 0xbb6cd62  movaps [rbp+0x3F0],xmm6
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm6;
    // 0xbb6cd69  mov qword ptr [rbp-0x50],1
    *reinterpret_cast<std::uint64_t*>(FR(-0x50)) = 1;
    // 0xbb6cd71  mov [rbp-0x48],r14
    *reinterpret_cast<std::uint64_t*>(FR(-0x48)) = r14;
    // 0xbb6cd75  mov r8,rax
    r8 = rax;
    // 0xbb6cd78  test dx,dx
    // 0xbb6cd7b  je short 0xBB6CDA5                            ; -> loc_bb6cda5
    if ((edx & 0xFFFF) == 0) goto loc_bb6cda5;
    // 0xbb6cd7d  mov rdx,[0x12ADEB50]                          ; [data_12adeb50]
    rdx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB50));
    // 0xbb6cd84  mov r9,rcx
    r9 = rcx;
    // 0xbb6cd87  mov r8,rax
    r8 = rax;
    // 0xbb6cd8a  nop [rax+rax]
loc_bb6cd90:
    // 0xbb6cd90  mov r10,[r8]
    r10 = *reinterpret_cast<std::uint64_t*>(r8);
    // 0xbb6cd93  cmp [r10+0x28],rdx
    // 0xbb6cd97  je short 0xBB6CDA5                            ; -> loc_bb6cda5
    if (*reinterpret_cast<std::uint64_t*>(r10 + 0x28) == rdx) goto loc_bb6cda5;
    // 0xbb6cd99  add r8,0x10
    r8 += 0x10;
    // 0xbb6cd9d  add r9,0xFFFFFFFFFFFFFFF0
    r9 -= 0x10;
    // 0xbb6cda1  jne short 0xBB6CD90                           ; -> loc_bb6cd90
    if (r9 != 0) goto loc_bb6cd90;
    // 0xbb6cda3  jmp short 0xBB6CDD7                           ; -> loc_bb6cdd7
    goto loc_bb6cdd7;
loc_bb6cda5:
    // 0xbb6cda5  add rcx,rax
    rcx = rcx + rax;
    // 0xbb6cda8  cmp r8,rcx
    // 0xbb6cdab  jae short 0xBB6CDD7                           ; -> loc_bb6cdd7
    if (r8 >= rcx) goto loc_bb6cdd7;
    // 0xbb6cdad  sub r8d,eax
    r8 = r8 - eax;
    // 0xbb6cdb0  shr r8d,4
    r8 = r8 >> 4;
    // 0xbb6cdb4  mov [rbp+0xBC8],r8w
    *reinterpret_cast<std::uint16_t*>(FR(0xBC8)) = static_cast<std::uint16_t>(r8);
    // 0xbb6cdbc  mov byte ptr [rbp+0xBCA],1
    *reinterpret_cast<std::uint8_t*>(FR(0xBCA)) = 1;
    // 0xbb6cdc3  lea rdx,[rbp+0xBC8]
    rdx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6cdca  lea r8,[rbp-0x50]
    r8 = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6cdce  mov rcx,r15
    rcx = r15;
    // 0xbb6cdd1  call 0x5679DB0                                ; -> sub_5679db0
    sub_5679db0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6cdd6  nop
loc_bb6cdd7:
    // 0xbb6cdd7  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6cdda  mov [rbp+0xBC8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xBC8)) = rax;
    // 0xbb6cde1  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6cde4  movups [rbp+0xBD0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBD0)) = xmm0;
    // 0xbb6cdeb  mov rax,[rsi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    // 0xbb6cdef  test rax,rax
    // 0xbb6cdf2  je short 0xBB6CDFE                            ; -> loc_bb6cdfe
    if (rax == 0) goto loc_bb6cdfe;
    // 0xbb6cdf4  lock inc dword ptr [rax+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    // 0xbb6cdf8  mov rax,[rsi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    // 0xbb6cdfc  jmp short 0xBB6CE00                           ; -> loc_bb6ce00
    goto loc_bb6ce00;
loc_bb6cdfe:
    // 0xbb6cdfe  xor eax,eax
    eax = 0;
    rax = 0;
loc_bb6ce00:
    // 0xbb6ce00  mov rcx,[rsi+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rsi + 8);
    // 0xbb6ce04  mov [rbp+0xBD0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xBD0)) = rcx;
    // 0xbb6ce0b  mov [rbp+0xBD8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xBD8)) = rax;
    // 0xbb6ce12  movups [rbp+0xBE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xBE0)) = xmm0;
    // 0xbb6ce19  mov qword ptr [rbp+0xBF0],0
    *reinterpret_cast<std::uint64_t*>(FR(0xBF0)) = 0;
    // 0xbb6ce24  mov byte ptr [rbp+0xBF8],1
    *reinterpret_cast<std::uint8_t*>(FR(0xBF8)) = 1;
    // 0xbb6ce2b  lea rcx,[rbp+0xC00]
    rcx = static_cast<std::uint64_t>(FR(0xC00));
    // 0xbb6ce32  mov rsi,[rbp+0x11F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
    // 0xbb6ce39  mov rax,[rsi+8]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 8);
    // 0xbb6ce3d  mov [rbp+0xC00],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC00)) = rax;
    // 0xbb6ce44  movups [rbp+0xC08],xmm0
    *reinterpret_cast<__m128*>(FR(0xC08)) = xmm0;
    // 0xbb6ce4b  mov qword ptr [rbp+0xC18],0
    *reinterpret_cast<std::uint64_t*>(FR(0xC18)) = 0;
    // 0xbb6ce56  mov rdx,[rsi+0x18]
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + 0x18);
    // 0xbb6ce5a  sub rdx,[rsi+0x10]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    // 0xbb6ce5e  sar rdx,3
    rdx = static_cast<std::int64_t>(rdx) >> 3;
    // 0xbb6ce62  mov rax,0xCCCCCCCCCCCCCCCD
    rax = 0xCCCCCCCCCCCCCCCDULL;
    // 0xbb6ce6c  imul rdx,rax
    rdx = rdx * rax;
    // 0xbb6ce70  mov r8,[rbp+0xE68]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0xE68));
    // 0xbb6ce77  mov r9,[rbp+0xE70]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0xE70));
    // 0xbb6ce7e  call 0x56B8630                                ; -> sub_56b8630
    sub_56b8630(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));

    // 0xbb6ce83  nop
    // 0xbb6ce84  lea rdi,[rsi+0x48]
    rdi = rsi + 0x48;
    // 0xbb6ce88  mov rax,[rsi+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(rsi + 0x28);
    // 0xbb6ce8c  mov [rbp+0xC20],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC20)) = rax;
    // 0xbb6ce93  mov byte ptr [rbp+0xC38],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = 0xFF;
    // 0xbb6ce9a  movzx eax,byte ptr [rsi+0x40]
    eax = *reinterpret_cast<std::uint8_t*>(rsi + 0x40);
    // 0xbb6ce9e  cmp rax,3
    // 0xbb6cea2  ja 0xBB6CF28                                  ; -> loc_bb6cf28
    if (rax > 3) goto loc_bb6cf28;
    // 0xbb6cea8  lea rcx,[0xF440B00]                           ; [data_f440b00]
    rcx = native::imageBase() + 0xF440B00;
    // 0xbb6ceaf  movsxd rdx,[rcx+rax*4]
    rdx = static_cast<std::int32_t>(*reinterpret_cast<std::int32_t*>(rcx + rax * 4));
    // 0xbb6ceb3  add rdx,rcx
    rdx = rdx + rcx;
    // 0xbb6ceb6  jmp rdx
    // Jump table cases (0,1,2,3) at 0xF440B00
    switch (rax) {
        case 0:
            // 0xbb6ceb8  mov rcx,[rbp+0x1068]
            rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1068));
            // 0xbb6cebf  mov rcx,[rcx]
            rcx = *reinterpret_cast<std::uint64_t*>(rcx);
            // 0xbb6cec2  mov [rbp+0xC28],rcx
            *reinterpret_cast<std::uint64_t*>(FR(0xC28)) = rcx;
            // 0xbb6cec9  jmp short 0xBB6CF22                           ; -> loc_bb6cf22
            goto loc_bb6cf22;
        case 1:
            // 0xbb6cecb  mov rcx,[rbp+0x1068]
            rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1068));
            // 0xbb6ced2  movups xmm0,[rcx]
            xmm0 = *reinterpret_cast<__m128*>(rcx);
            // 0xbb6ced5  lea rcx,[rbp+0xC28]
            rcx = static_cast<std::uint64_t>(FR(0xC28));
            // 0xbb6cedc  movups [rcx],xmm0
            *reinterpret_cast<__m128*>(FR(0xC28)) = xmm0;
            // 0xbb6cedf  jmp short 0xBB6CF22                           ; -> loc_bb6cf22
            goto loc_bb6cf22;
        case 2:
            // 0xbb6cee1  xorps xmm0,xmm0
            xmm0 = _mm_setzero_ps();
            // 0xbb6cee4  lea rcx,[rbp+0xC28]
            rcx = static_cast<std::uint64_t>(FR(0xC28));
            // 0xbb6ceeb  movups [rcx],xmm0
            *reinterpret_cast<__m128*>(FR(0xC28)) = xmm0;
            // 0xbb6ceee  mov rdx,[rbp+0x11F8]
            rdx = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
            // 0xbb6cef5  mov rcx,[rdx+0x38]
            rcx = *reinterpret_cast<std::uint64_t*>(rdx + 0x38);
            // 0xbb6cef9  test rcx,rcx
            // 0xbb6cefc  je short 0xBB6CF08                            ; -> loc_bb6cf08
            if (rcx == 0) goto loc_bb6cf08;
            // 0xbb6cefe  lock inc dword ptr [rcx+8]
            _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
            // 0xbb6cf02  mov rcx,[rdx+0x38]
            rcx = *reinterpret_cast<std::uint64_t*>(rdx + 0x38);
            // 0xbb6cf06  jmp short 0xBB6CF0A                           ; -> loc_bb6cf0a
            goto loc_bb6cf0a;
loc_bb6cf08:
            // 0xbb6cf08  xor ecx,ecx
            ecx = 0;
            rcx = 0;
loc_bb6cf0a:
            // 0xbb6cf0a  mov rdx,[rbp+0x1068]
            rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1068));
            // 0xbb6cf11  mov rdx,[rdx]
            rdx = *reinterpret_cast<std::uint64_t*>(rdx);
            // 0xbb6cf14  mov [rbp+0xC28],rdx
            *reinterpret_cast<std::uint64_t*>(FR(0xC28)) = rdx;
            // 0xbb6cf1b  mov [rbp+0xC30],rcx
            *reinterpret_cast<std::uint64_t*>(FR(0xC30)) = rcx;
            // 0xbb6cf22  jmp short 0xBB6CF22                           ; -> loc_bb6cf22
            goto loc_bb6cf22;
        case 3:
            // fallthrough to loc_bb6cf22
            ;
    }
loc_bb6cf22:
    // 0xbb6cf22  mov [rbp+0xC38],al
    *reinterpret_cast<std::uint8_t*>(FR(0xC38)) = static_cast<std::uint8_t>(eax);
loc_bb6cf28:
    // 0xbb6cf28  mov rax,[rdi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6cf2c  mov [rbp+0xC50],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC50)) = rax;
    // 0xbb6cf33  movups xmm0,[rdi]
    xmm0 = *reinterpret_cast<__m128*>(rdi);
    // 0xbb6cf36  movups [rbp+0xC40],xmm0
    *reinterpret_cast<__m128*>(FR(0xC40)) = xmm0;
    // 0xbb6cf3d  mov rax,[rbp+0x320]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6cf44  mov [rbp+0xC58],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xC58)) = rax;
    // 0xbb6cf4b  lea rcx,[rbp+0xC60]
    rcx = static_cast<std::uint64_t>(FR(0xC60));
    // 0xbb6cf52  mov rdx,r15
    rdx = r15;
    // 0xbb6cf55  call 0xE869FF0                                ; -> sub_e869ff0
    sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0xbb6cf5a  nop
    // 0xbb6cf5b  mov rcx,[rbp+0x1098]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6cf62  mov rax,rcx
    rax = rcx;
    // 0xbb6cf65  shr rax,0x20
    rax = rax >> 0x20;
    // 0xbb6cf69  movzx eax,ax
    eax = static_cast<std::uint16_t>(rax);
    // 0xbb6cf6c  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6cf6f  cvtsi2ss xmm0,eax
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(eax));
    // 0xbb6cf73  shr rcx,0x30
    rcx = rcx >> 0x30;
    // 0xbb6cf77  movss xmm1,[rbp+0x1060]
    xmm1 = *reinterpret_cast<__m128*>(FR(0x1060));
    // 0xbb6cf7f  mulss xmm0,xmm1
    xmm0 = _mm_mul_ss(xmm0, xmm1);
    // 0xbb6cf83  cvttss2si eax,xmm0
    eax = _mm_cvttss_si32(xmm0);
    // 0xbb6cf87  movzx ecx,cx
    ecx = static_cast<std::uint16_t>(rcx);
    // 0xbb6cf8a  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6cf8d  cvtsi2ss xmm0,ecx
    xmm0 = _mm_cvtsi32_ss(xmm0, static_cast<int>(ecx));
    // 0xbb6cf91  mulss xmm0,xmm1
    xmm0 = _mm_mul_ss(xmm0, xmm1);
    // 0xbb6cf95  cvttss2si ecx,xmm0
    ecx = _mm_cvttss_si32(xmm0);
    // 0xbb6cf99  movzx ecx,cx
    ecx = static_cast<std::uint16_t>(ecx);
    // 0xbb6cf9c  movzx edx,ax
    edx = static_cast<std::uint16_t>(eax);
    // 0xbb6cf9f  shl rcx,0x30
    rcx = static_cast<std::uint64_t>(ecx) << 0x30;
    // 0xbb6cfa3  shl rdx,0x20
    rdx = static_cast<std::uint64_t>(edx) << 0x20;
    // 0xbb6cfa7  or rdx,rcx
    rdx = rdx | rcx;
    // 0xbb6cfaa  mov rax,[rbp+0x3A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3A0));
    // 0xbb6cfb1  mov [rbp+0xCD8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xCD8)) = rax;
    // 0xbb6cfb8  mov qword ptr [rbp+0x3A0],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = 0;
    // 0xbb6cfc3  movaps xmm0,[rbp+0xE80]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    // 0xbb6cfca  movups [rbp+0xCE0],xmm0
    *reinterpret_cast<__m128*>(FR(0xCE0)) = xmm0;
    // 0xbb6cfd1  movaps xmm0,[rbp+0xE90]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    // 0xbb6cfd8  movups [rbp+0xCF0],xmm0
    *reinterpret_cast<__m128*>(FR(0xCF0)) = xmm0;
    // 0xbb6cfdf  movaps xmm0,[rbp+0xEA0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    // 0xbb6cfe6  movups [rbp+0xD00],xmm0
    *reinterpret_cast<__m128*>(FR(0xD00)) = xmm0;
    // 0xbb6cff4  movaps xmm0,[rbp+0xEB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    // 0xbb6cffb  movups [rbp+0xD10],xmm0
    *reinterpret_cast<__m128*>(FR(0xD10)) = xmm0;
    // 0xbb6d003  movups [rbp+0xD20],xmm10
    *reinterpret_cast<__m128*>(FR(0xD20)) = xmm10;
    // 0xbb6d00b  movups [rbp+0xD30],xmm11
    *reinterpret_cast<__m128*>(FR(0xD30)) = xmm11;
    // 0xbb6d013  movups [rbp+0xD40],xmm12
    *reinterpret_cast<__m128*>(FR(0xD40)) = xmm12;
    // 0xbb6d01b  movups [rbp+0xD50],xmm13
    *reinterpret_cast<__m128*>(FR(0xD50)) = xmm13;
    // 0xbb6d022  mov [rbp+0xD60],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0xD60)) = rdx;
    // 0xbb6d029  mov [rbp+0x1098],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x1098)) = rdx;
    // 0xbb6d030  mov [rbp+0xD68],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0xD68)) = rdx;
    // 0xbb6d036  mov eax,[rbp+0x10AC]
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    // 0xbb6d03c  mov [rbp+0xD70],eax
    *reinterpret_cast<std::uint32_t*>(FR(0xD70)) = eax;
    // 0xbb6d044  movups [rbp+0xD74],xmm14
    *reinterpret_cast<__m128*>(FR(0xD74)) = xmm14;
    // 0xbb6d04c  movups [rbp+0xD84],xmm15
    *reinterpret_cast<__m128*>(FR(0xD84)) = xmm15;
    // 0xbb6d053  movaps xmm0,[rbp+0xEC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    // 0xbb6d05a  movups [rbp+0xD94],xmm0
    *reinterpret_cast<__m128*>(FR(0xD94)) = xmm0;
    // 0xbb6d061  movaps xmm0,[rbp+0xED0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    // 0xbb6d068  movups [rbp+0xDA4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDA4)) = xmm0;
    // 0xbb6d06f  movaps xmm0,[rbp+0xEE0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    // 0xbb6d076  movups [rbp+0xDB4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDB4)) = xmm0;
    // 0xbb6d07d  movaps xmm0,[rbp+0xEF0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    // 0xbb6d084  movups [rbp+0xDC4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDC4)) = xmm0;
    // 0xbb6d08b  movaps xmm0,[rbp+0xF00]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    // 0xbb6d092  movups [rbp+0xDD4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDD4)) = xmm0;
    // 0xbb6d099  movaps xmm0,[rbp+0xF10]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    // 0xbb6d0a0  movups [rbp+0xDE4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDE4)) = xmm0;
    // 0xbb6d0a7  movaps xmm0,[rbp+0xBB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xBB0));
    // 0xbb6d0ae  movups [rbp+0xDF4],xmm0
    *reinterpret_cast<__m128*>(FR(0xDF4)) = xmm0;
    // 0xbb6d0b8  mov dword ptr [rbp+0xE04],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE04)) = 0;
    // 0xbb6d0bf  mov byte ptr [rbp+0xE08],0xF
    *reinterpret_cast<std::uint8_t*>(FR(0xE08)) = 0xF;
    // 0xbb6d0c9  mov dword ptr [rbp+0xE0C],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE0C)) = 0;
    // 0xbb6d0d2  mov word ptr [rbp+0xE10],0
    *reinterpret_cast<std::uint16_t*>(FR(0xE10)) = 0;
    // 0xbb6d0d9  mov byte ptr [rbp+0xE12],2
    *reinterpret_cast<std::uint8_t*>(FR(0xE12)) = 2;
    // 0xbb6d0e3  mov dword ptr [rbp+0xE14],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE14)) = 0;
    // 0xbb6d0ea  mov byte ptr [rbp+0xE18],0
    *reinterpret_cast<std::uint8_t*>(FR(0xE18)) = 0;
    // 0xbb6d0ed  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6d0f4  movups [rbp+0xE1C],xmm0
    *reinterpret_cast<__m128*>(FR(0xE1C)) = xmm0;
    // 0xbb6d0fb  movups [rbp+0xE28],xmm0
    *reinterpret_cast<__m128*>(FR(0xE28)) = xmm0;
    // 0xbb6d102  mov byte ptr [rbp+0xE38],8
    *reinterpret_cast<std::uint8_t*>(FR(0xE38)) = 8;
    // 0xbb6d10d  mov qword ptr [rbp+0xE3C],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE3C)) = 0;
    // 0xbb6d117  mov dword ptr [rbp+0xE44],0
    *reinterpret_cast<std::uint32_t*>(FR(0xE44)) = 0;
    // 0xbb6d11e  mov byte ptr [rbp+0xE48],8
    *reinterpret_cast<std::uint8_t*>(FR(0xE48)) = 8;
    // 0xbb6d129  mov qword ptr [rbp+0xE4C],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE4C)) = 0;
    // 0xbb6d134  mov qword ptr [rbp+0xE52],0
    *reinterpret_cast<std::uint64_t*>(FR(0xE52)) = 0;
    // 0xbb6d13b  mov byte ptr [rbp+0xE5A],0xFF
    *reinterpret_cast<std::uint8_t*>(FR(0xE5A)) = 0xFF;
    // 0xbb6d142  mov rcx,[rbp+0x11F8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x11F8));
    // 0xbb6d149  movzx eax,byte ptr [rcx+0xCD0]
    eax = *reinterpret_cast<std::uint8_t*>(rcx + 0xCD0);
    // 0xbb6d14f  mov [rbp+0xE5C],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5C)) = static_cast<std::uint8_t>(eax);
    // 0xbb6d156  movzx eax,byte ptr [rcx+0x8C8]
    eax = *reinterpret_cast<std::uint8_t*>(rcx + 0x8C8);
    // 0xbb6d15f  mov [rbp+0xE5D],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5D)) = static_cast<std::uint8_t>(eax);
    // 0xbb6d163  movzx eax,byte ptr [rbp+0x11D0]
    eax = *reinterpret_cast<std::uint8_t*>(FR(0x11D0));
    // 0xbb6d169  mov [rbp+0xE5E],al
    *reinterpret_cast<std::uint8_t*>(FR(0xE5E)) = static_cast<std::uint8_t>(eax);
    // 0xbb6d16e  cmp byte ptr [rcx+0x301],0
    // 0xbb6d177  mov rdx,[rbp+0x1208]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1208));
    // 0xbb6d17e  mov r8,[rbp+0x1210]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1210));
    // 0xbb6d185  mov [rbp+0x3E0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x3E0)) = rdi;
    // 0xbb6d18b  jne short 0xBB6D191                           ; -> loc_bb6d191
    if (*reinterpret_cast<std::uint8_t*>(rcx + 0x301) != 0) goto loc_bb6d191;
    // 0xbb6d18d  movss xmm1,[0xEEC8060]                        ; [data_eec8060]
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEC8060));
    // 0xbb6d195  jmp short 0xBB6D199                           ; -> loc_bb6d199
    goto loc_bb6d199;
loc_bb6d191:
    // 0xbb6d191  movss xmm1,[0xEEE7C00]                        ; [data_eee7c00]
    xmm1 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xEEE7C00));
loc_bb6d199:
    // 0xbb6d199  mov rcx,[rbp+0x1200]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1200));
    // 0xbb6d1a0  movss [rbp+0xE60],xmm1
    *reinterpret_cast<__m128*>(FR(0xE60)) = xmm1;
    // 0xbb6d1a8  mov rdi,[0x12ADEB20]                          ; [data_12adeb20]
    rdi = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB20));
    // 0xbb6d1af  mov bx,[0x128C1A58]                           ; [data_128c1a58]
    rbx = (rbx & ~0xFFFFULL) | *reinterpret_cast<std::uint16_t*>(reinterpret_cast<void*>(native::imageBase() + 0x128C1A58));
    // 0xbb6d1b6  mov rax,[rbp+0x1028]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1028));
    // 0xbb6d1bd  mov r12,[rax+8]
    r12 = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6d1c1  mov r15,[0x12ADEB10]                          ; [data_12adeb10]
    r15 = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB10));
    // 0xbb6d1c8  mov rax,[r8+8]
    rax = *reinterpret_cast<std::uint64_t*>(r8 + 8);
    // 0xbb6d1cc  mov [rbp+0x3D8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3D8)) = rax;
    // 0xbb6d1d3  mov rax,[0x12ADEB00]                          ; [data_12adeb00]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEB00));
    // 0xbb6d1da  mov [rbp+0x1048],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1048)) = rax;
    // 0xbb6d1e1  mov rax,[rdx+8]
    rax = *reinterpret_cast<std::uint64_t*>(rdx + 8);
    // 0xbb6d1e5  mov [rbp+0x1040],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1040)) = rax;
    // 0xbb6d1ec  mov rax,[0x12ADEAF0]                          ; [data_12adeaf0]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAF0));
    // 0xbb6d1f3  mov [rbp+0x1038],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1038)) = rax;
    // 0xbb6d1fa  mov rax,[rcx+8]
    rax = *reinterpret_cast<std::uint64_t*>(rcx + 8);
    // 0xbb6d1fe  mov [rbp+0x1030],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1030)) = rax;
    // 0xbb6d205  mov rax,[0x12ADEAE0]                          ; [data_12adeae0]
    rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x12ADEAE0));
    // 0xbb6d20c  mov [rbp+0x1060],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1060)) = rax;
    // 0xbb6d213  mov rax,[rbp+0x948]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x948));
    // 0xbb6d21a  mov [rbp+0x10A0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x10A0)) = rax;
    // 0xbb6d221  movaps [rbp+0x1080],xmm0
    *reinterpret_cast<__m128*>(FR(0x1080)) = xmm0;
    // 0xbb6d228  movaps [rbp+0x1070],xmm0
    *reinterpret_cast<__m128*>(FR(0x1070)) = xmm0;
    // 0xbb6d22f  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6d236  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6d239  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6d23d  mov edx,0x20
    edx = 0x20;
    // 0xbb6d242  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6d248  nop
    // 0xbb6d249  mov rsi,rax
    rsi = rax;
    // 0xbb6d24c  test rax,rax
    // 0xbb6d24f  je 0xBB6F726                                  ; -> sub_bb6f726
    if (rsi == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        { goto L_bb6_epilogue; }
    }
    L_bb6d255:
    // 0xbb6d255  mov [rbp+0x1070],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x1070)) = rsi;
    // 0xbb6d25c  mov qword ptr [rbp+0x1080],0x17
    *reinterpret_cast<std::uint64_t*>(FR(0x1080)) = 0x17;
    // 0xbb6d267  mov qword ptr [rbp+0x1088],0x1F
    *reinterpret_cast<std::uint64_t*>(FR(0x1088)) = 0x1F;
    // 0xbb6d272  movups xmm8,[0xF5C5ED4]                       ; [data_f5c5ed4] "DoDeferredLightingPhase"
    xmm8 = *reinterpret_cast<__m128*>(reinterpret_cast<void*>(native::imageBase() + 0xF5C5ED4));
    // 0xbb6d27a  movups [rsi],xmm8
    *reinterpret_cast<__m128*>(rsi) = xmm8;
    // 0xbb6d27e  mov rax,0x6573616850676E69
    rax = 0x6573616850676E69ULL;
    // 0xbb6d288  mov [rsi+0xF],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0xF) = rax;
    // 0xbb6d28c  mov byte ptr [rsi+0x17],0
    *reinterpret_cast<std::uint8_t*>(rsi + 0x17) = 0;
    // 0xbb6d290  lea rcx,[rbp+0xFB8]
    rcx = static_cast<std::uint64_t>(FR(0xFB8));
    // 0xbb6d297  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6d29a  movaps [rbp+0xFC0],xmm0
    *reinterpret_cast<__m128*>(FR(0xFC0)) = xmm0;
    // 0xbb6d2a1  movaps [rbp+0xFB0],xmm0
    *reinterpret_cast<__m128*>(FR(0xFB0)) = xmm0;
    // 0xbb6d2a8  mov qword ptr [rbp+0xFD0],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xFD0)) = 0xF;
    // 0xbb6d2b3  mov qword ptr [rbp+0xFD8],0
    *reinterpret_cast<std::uint64_t*>(FR(0xFD8)) = 0;
    // 0xbb6d2be  lea r9,[0xF5B3C06]                            ; [data_f5b3c06] "DoDeferredLighting"
    r9 = native::imageBase() + 0xF5B3C06;
    // 0xbb6d2c5  mov edx,0x12
    edx = 0x12;
    // 0xbb6d2ca  call 0x9D6D0                                  ; -> sub_9d6d0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    // 0xbb6d2cf  nop
    // 0xbb6d2d0  mov rax,0xE89E70E07041FE97
    rax = 0xE89E70E07041FE97ULL;
    // 0xbb6d2da  mov [rbp+0xFB0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xFB0)) = rax;
    // 0xbb6d2e1  mov rax,[rbp+0x1080]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1080));
    // 0xbb6d2e8  cmp qword ptr [rbp+0x1088],0x10
    // 0xbb6d2f0  lea rcx,[rbp+0x1070]
    rcx = static_cast<std::uint64_t>(FR(0x1070));
    // 0xbb6d2f7  jb short 0xBB6D300                            ; -> loc_bb6d300
    if (*reinterpret_cast<std::uint64_t*>(FR(0x1088)) < 0x10) goto loc_bb6d300;
    // 0xbb6d2f9  mov rcx,[rbp+0x1070]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1070));
loc_bb6d300:
    // 0xbb6d300  mov [rbp+0xFE0],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0xFE0)) = rcx;
    // 0xbb6d307  mov [rbp+0xFE8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xFE8)) = rax;
    // 0xbb6d30e  lea rcx,[rbp+0xF20]
    rcx = static_cast<std::uint64_t>(FR(0xF20));
    // 0xbb6d315  lea rdx,[rbp+0xFE0]
    rdx = static_cast<std::uint64_t>(FR(0xFE0));
    // 0xbb6d31c  call 0x568AD40                                ; -> sub_568ad40
    sub_568ad40(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6d321  nop
    // 0xbb6d322  movups xmm0,[rbp+0xF20]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF20));
    // 0xbb6d329  movups xmm1,[rbp+0xF30]
    xmm1 = *reinterpret_cast<__m128*>(FR(0xF30));
    // 0xbb6d330  movaps [rbp-0x40],xmm1
    *reinterpret_cast<__m128*>(FR(-0x40)) = xmm1;
    // 0xbb6d334  movaps [rbp-0x50],xmm0
    *reinterpret_cast<__m128*>(FR(-0x50)) = xmm0;
    // 0xbb6d338  mov qword ptr [rbp+0xF30],0
    *reinterpret_cast<std::uint64_t*>(FR(0xF30)) = 0;
    // 0xbb6d343  mov qword ptr [rbp+0xF38],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xF38)) = 0xF;
    // 0xbb6d34e  mov byte ptr [rbp+0xF20],0
    *reinterpret_cast<std::uint8_t*>(FR(0xF20)) = 0;
    // 0xbb6d355  lea rcx,[rbp-0x30]
    rcx = static_cast<std::uint64_t>(FR(-0x30));
    // 0xbb6d359  lea rdx,[rbp+0xBC8]
    rdx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6d360  call 0xBC2BE20                                ; -> sub_bc2be20
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6d365  nop
    // 0xbb6d366  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = 0;
    // 0xbb6d371  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6d378  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6d37b  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6d37f  mov edx,0x130
    edx = 0x130;
    // 0xbb6d384  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6d38a  nop
    // 0xbb6d38b  mov rsi,rax
    rsi = rax;
    // 0xbb6d38e  test rax,rax
    // 0xbb6d391  je 0xBB6F736                                  ; -> sub_bb6f736
    if (rsi == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        { goto L_bb6_epilogue; }
    }
    L_bb6d397:
    // 0xbb6d397  lea rax,[0xF43FA10]                           ; [data_f43fa10]
    rax = native::imageBase() + 0xF43FA10;
    // 0xbb6d39e  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb6d3a1  movaps xmm0,[rbp+0xE80]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE80));
    // 0xbb6d3a8  movups [rsi+8],xmm0
    *reinterpret_cast<__m128*>(rsi + 8) = xmm0;
    // 0xbb6d3ac  movaps xmm0,[rbp+0xE90]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xE90));
    // 0xbb6d3b3  movups [rsi+0x18],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x18) = xmm0;
    // 0xbb6d3b7  movaps xmm0,[rbp+0xEA0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEA0));
    // 0xbb6d3be  movups [rsi+0x28],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x28) = xmm0;
    // 0xbb6d3c2  movaps xmm0,[rbp+0xEB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEB0));
    // 0xbb6d3c9  movups [rsi+0x38],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x38) = xmm0;
    // 0xbb6d3cd  movups [rsi+0x48],xmm10
    *reinterpret_cast<__m128*>(rsi + 0x48) = xmm10;
    // 0xbb6d3d2  movups [rsi+0x58],xmm11
    *reinterpret_cast<__m128*>(rsi + 0x58) = xmm11;
    // 0xbb6d3d7  movups [rsi+0x68],xmm12
    *reinterpret_cast<__m128*>(rsi + 0x68) = xmm12;
    // 0xbb6d3dc  movups [rsi+0x78],xmm13
    *reinterpret_cast<__m128*>(rsi + 0x78) = xmm13;
    // 0xbb6d3e1  mov rax,[rbp+0x1098]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1098));
    // 0xbb6d3e8  mov [rsi+0x88],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x88) = rax;
    // 0xbb6d3ef  mov [rsi+0x90],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 0x90) = rax;
    // 0xbb6d3f6  mov eax,[rbp+0x10AC]
    eax = *reinterpret_cast<std::uint32_t*>(FR(0x10AC));
    // 0xbb6d3fc  mov [rsi+0x98],eax
    *reinterpret_cast<std::uint32_t*>(rsi + 0x98) = eax;
    // 0xbb6d402  movups [rsi+0x9C],xmm14
    *reinterpret_cast<__m128*>(rsi + 0x9C) = xmm14;
    // 0xbb6d40a  movups [rsi+0xAC],xmm15
    *reinterpret_cast<__m128*>(rsi + 0xAC) = xmm15;
    // 0xbb6d412  movaps xmm0,[rbp+0xEC0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEC0));
    // 0xbb6d419  movups [rsi+0xBC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xBC) = xmm0;
    // 0xbb6d420  movaps xmm0,[rbp+0xED0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xED0));
    // 0xbb6d427  movups [rsi+0xCC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xCC) = xmm0;
    // 0xbb6d42e  movaps xmm0,[rbp+0xEE0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEE0));
    // 0xbb6d435  movups [rsi+0xDC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xDC) = xmm0;
    // 0xbb6d43c  movaps xmm0,[rbp+0xEF0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xEF0));
    // 0xbb6d443  movups [rsi+0xEC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xEC) = xmm0;
    // 0xbb6d44a  movaps xmm0,[rbp+0xF00]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF00));
    // 0xbb6d451  movups [rsi+0xFC],xmm0
    *reinterpret_cast<__m128*>(rsi + 0xFC) = xmm0;
    // 0xbb6d458  movaps xmm0,[rbp+0xF10]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xF10));
    // 0xbb6d45f  movups [rsi+0x10C],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x10C) = xmm0;
    // 0xbb6d466  movaps xmm0,[rbp+0xBB0]
    xmm0 = *reinterpret_cast<__m128*>(FR(0xBB0));
    // 0xbb6d46d  movups [rsi+0x11C],xmm0
    *reinterpret_cast<__m128*>(rsi + 0x11C) = xmm0;
    // 0xbb6d474  cmp qword ptr [rbp+0x2A8],0
    // 0xbb6d47c  jne 0xBB6F6E0                                 ; -> sub_bb6f6e0
    if (*reinterpret_cast<std::uint64_t*>(FR(0x2A8)) != 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        { goto L_bb6_epilogue; }
    }
    // 0xbb6d482  mov [rbp+0x2A8],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = rsi;
    // 0xbb6d489  lea rcx,[rbp+0xFF0]
    rcx = static_cast<std::uint64_t>(FR(0xFF0));
    // 0xbb6d490  lea rdx,[rbp+0x1070]
    rdx = static_cast<std::uint64_t>(FR(0x1070));
    // 0xbb6d497  call 0x76A8A0                                 ; -> sub_76a8a0
    sub_76a8a0_b(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6d49c  nop
    // 0xbb6d49d  mov rax,[rbp+0xFF0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xFF0));
    // 0xbb6d4a4  mov rdx,[rbp+0xFF8]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0xFF8));
    // 0xbb6d4ab  mov rcx,[rbp+0x1010]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1010));
    // 0xbb6d4b2  mov qword ptr [rbp+0x1010],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x1010)) = 0xF;
    // 0xbb6d4bd  mov byte ptr [rbp+0xFF8],0
    *reinterpret_cast<std::uint8_t*>(FR(0xFF8)) = 0;
    // 0xbb6d4c4  mov qword ptr [rbp+0xFA0],0
    *reinterpret_cast<std::uint64_t*>(FR(0xFA0)) = 0;
    // 0xbb6d4cf  mov [rbp+0xF80],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0xF80)) = rdx;
    // 0xbb6d4d6  mov [rbp+0xF78],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF78)) = rax;
    // 0xbb6d4dd  mov r9,[rbp+0x1218]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0x1218));
    // 0xbb6d4e4  lea rsi,[r9+0x18]
    rsi = r9 + 0x18;
    // 0xbb6d4e8  movups xmm0,[rsi]
    xmm0 = *reinterpret_cast<__m128*>(rsi);
    // 0xbb6d4eb  movups [rbp+0xB70],xmm0
    *reinterpret_cast<__m128*>(FR(0xB70)) = xmm0;
    // 0xbb6d4f2  mov r8,[rsi+0x10]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + 0x10);
    // 0xbb6d4f6  mov [rbp+0xB80],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB80)) = r8;
    // 0xbb6d4fd  movups xmm0,[r9]
    xmm0 = *reinterpret_cast<__m128*>(r9);
    // 0xbb6d501  movups [rbp+0xB88],xmm0
    *reinterpret_cast<__m128*>(FR(0xB88)) = xmm0;
    // 0xbb6d508  mov r8,[r9+0x10]
    r8 = *reinterpret_cast<std::uint64_t*>(r9 + 0x10);
    // 0xbb6d50c  mov [rbp+0xB98],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB98)) = r8;
    // 0xbb6d513  mov qword ptr [rbp+0xF90],0
    *reinterpret_cast<std::uint64_t*>(FR(0xF90)) = 0;
    // 0xbb6d51e  mov qword ptr [rbp+0xF98],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0xF98)) = 0xF;
    // 0xbb6d529  mov byte ptr [rbp+0xF80],0
    *reinterpret_cast<std::uint8_t*>(FR(0xF80)) = 0;
    // 0xbb6d530  mov r8,[rbp+0x1248]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1248));
    // 0xbb6d537  movups xmm0,[r8]
    xmm0 = *reinterpret_cast<__m128*>(r8);
    // 0xbb6d53b  movups xmm1,[r8+0x10]
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    // 0xbb6d540  movups xmm2,[r8+0x20]
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    // 0xbb6d545  movups [rbp+0x9A8],xmm2
    *reinterpret_cast<__m128*>(FR(0x9A8)) = xmm2;
    // 0xbb6d54c  movups [rbp+0x998],xmm1
    *reinterpret_cast<__m128*>(FR(0x998)) = xmm1;
    // 0xbb6d553  movups [rbp+0x988],xmm0
    *reinterpret_cast<__m128*>(FR(0x988)) = xmm0;
    // 0xbb6d55a  mov r8,[rbp+0x1240]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1240));
    // 0xbb6d561  movups xmm0,[r8]
    xmm0 = *reinterpret_cast<__m128*>(r8);
    // 0xbb6d565  movups xmm1,[r8+0x10]
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    // 0xbb6d56a  movups xmm2,[r8+0x20]
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    // 0xbb6d56f  movups [rbp+0x9D8],xmm2
    *reinterpret_cast<__m128*>(FR(0x9D8)) = xmm2;
    // 0xbb6d576  movups [rbp+0x9C8],xmm1
    *reinterpret_cast<__m128*>(FR(0x9C8)) = xmm1;
    // 0xbb6d57d  movups [rbp+0x9B8],xmm0
    *reinterpret_cast<__m128*>(FR(0x9B8)) = xmm0;
    // 0xbb6d584  mov r8,[rbp+0x1238]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1238));
    // 0xbb6d58b  movups xmm0,[r8]
    xmm0 = *reinterpret_cast<__m128*>(r8);
    // 0xbb6d58f  movups xmm1,[r8+0x10]
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    // 0xbb6d594  movups xmm2,[r8+0x20]
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    // 0xbb6d599  movups [rbp+0xA08],xmm2
    *reinterpret_cast<__m128*>(FR(0xA08)) = xmm2;
    // 0xbb6d5a0  movups [rbp+0x9F8],xmm1
    *reinterpret_cast<__m128*>(FR(0x9F8)) = xmm1;
    // 0xbb6d5a7  movups [rbp+0x9E8],xmm0
    *reinterpret_cast<__m128*>(FR(0x9E8)) = xmm0;
    // 0xbb6d5ae  mov r8,[rbp+0x1230]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1230));
    // 0xbb6d5b5  movups xmm0,[r8]
    xmm0 = *reinterpret_cast<__m128*>(r8);
    // 0xbb6d5b9  movups xmm1,[r8+0x10]
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    // 0xbb6d5be  movups xmm2,[r8+0x20]
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    // 0xbb6d5c3  movups [rbp+0xA38],xmm2
    *reinterpret_cast<__m128*>(FR(0xA38)) = xmm2;
    // 0xbb6d5ca  movups [rbp+0xA28],xmm1
    *reinterpret_cast<__m128*>(FR(0xA28)) = xmm1;
    // 0xbb6d5d1  movups [rbp+0xA18],xmm0
    *reinterpret_cast<__m128*>(FR(0xA18)) = xmm0;
    // 0xbb6d5d8  mov r8,[rbp+0x1228]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1228));
    // 0xbb6d5df  movups xmm0,[r8]
    xmm0 = *reinterpret_cast<__m128*>(r8);
    // 0xbb6d5e3  movups xmm1,[r8+0x10]
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    // 0xbb6d5e8  movups xmm2,[r8+0x20]
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    // 0xbb6d5ed  movups [rbp+0xA68],xmm2
    *reinterpret_cast<__m128*>(FR(0xA68)) = xmm2;
    // 0xbb6d5f4  movups [rbp+0xA58],xmm1
    *reinterpret_cast<__m128*>(FR(0xA58)) = xmm1;
    // 0xbb6d5fb  movups [rbp+0xA48],xmm0
    *reinterpret_cast<__m128*>(FR(0xA48)) = xmm0;
    // 0xbb6d602  mov r9,[rbp+0x1220]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0x1220));
    // 0xbb6d609  lea r10,[r9+0x18]
    r10 = r9 + 0x18;
    // 0xbb6d60d  mov r8,[r10+0x10]
    r8 = *reinterpret_cast<std::uint64_t*>(r10 + 0x10);
    // 0xbb6d611  mov [rbp+0xA88],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xA88)) = r8;
    // 0xbb6d618  mov [rbp+0x3E8],r10
    *reinterpret_cast<std::uint64_t*>(FR(0x3E8)) = r10;
    // 0xbb6d61f  movups xmm0,[r10]
    xmm0 = *reinterpret_cast<__m128*>(r10);
    // 0xbb6d623  movups [rbp+0xA78],xmm0
    *reinterpret_cast<__m128*>(FR(0xA78)) = xmm0;
    // 0xbb6d62a  mov r8,[r9+0x10]
    r8 = *reinterpret_cast<std::uint64_t*>(r9 + 0x10);
    // 0xbb6d62e  mov [rbp+0xAA0],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xAA0)) = r8;
    // 0xbb6d635  movups xmm0,[r9]
    xmm0 = *reinterpret_cast<__m128*>(r9);
    // 0xbb6d639  movups [rbp+0xA90],xmm0
    *reinterpret_cast<__m128*>(FR(0xA90)) = xmm0;
    // 0xbb6d640  mov [rbp+0xAA8],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0xAA8)) = rdi;
    // 0xbb6d647  mov [rbp+0xAB0],bx
    *reinterpret_cast<std::uint16_t*>(FR(0xAB0)) = static_cast<std::uint16_t>(rbx);
    // 0xbb6d64e  mov dword ptr [rbp+0xAB4],0
    *reinterpret_cast<std::uint32_t*>(FR(0xAB4)) = 0;
    // 0xbb6d658  mov byte ptr [rbp+0xAB8],0
    *reinterpret_cast<std::uint8_t*>(FR(0xAB8)) = 0;
    // 0xbb6d65f  mov [rbp+0xAC0],r12
    *reinterpret_cast<std::uint64_t*>(FR(0xAC0)) = r12;
    // 0xbb6d666  mov byte ptr [rbp+0xACA],0
    *reinterpret_cast<std::uint8_t*>(FR(0xACA)) = 0;
    // 0xbb6d66d  mov [rbp+0xAD0],r15
    *reinterpret_cast<std::uint64_t*>(FR(0xAD0)) = r15;
    // 0xbb6d674  mov [rbp+0xAD8],bx
    *reinterpret_cast<std::uint16_t*>(FR(0xAD8)) = static_cast<std::uint16_t>(rbx);
    // 0xbb6d67b  mov dword ptr [rbp+0xADC],0
    *reinterpret_cast<std::uint32_t*>(FR(0xADC)) = 0;
    // 0xbb6d685  mov byte ptr [rbp+0xAE0],0
    *reinterpret_cast<std::uint8_t*>(FR(0xAE0)) = 0;
    // 0xbb6d68c  mov r8,[rbp+0x3D8]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x3D8));
    // 0xbb6d693  mov [rbp+0xAE8],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xAE8)) = r8;
    // 0xbb6d69a  mov byte ptr [rbp+0xAF2],0
    *reinterpret_cast<std::uint8_t*>(FR(0xAF2)) = 0;
    // 0xbb6d6a1  mov r8,[rbp+0x1048]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1048));
    // 0xbb6d6a8  mov [rbp+0xAF8],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xAF8)) = r8;
    // 0xbb6d6af  mov [rbp+0xB00],bx
    *reinterpret_cast<std::uint16_t*>(FR(0xB00)) = static_cast<std::uint16_t>(rbx);
    // 0xbb6d6b6  mov dword ptr [rbp+0xB04],0
    *reinterpret_cast<std::uint32_t*>(FR(0xB04)) = 0;
    // 0xbb6d6c0  mov byte ptr [rbp+0xB08],0
    *reinterpret_cast<std::uint8_t*>(FR(0xB08)) = 0;
    // 0xbb6d6c7  mov r8,[rbp+0x1040]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1040));
    // 0xbb6d6ce  mov [rbp+0xB10],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB10)) = r8;
    // 0xbb6d6d5  mov byte ptr [rbp+0xB1A],0
    *reinterpret_cast<std::uint8_t*>(FR(0xB1A)) = 0;
    // 0xbb6d6dc  mov r8,[rbp+0x1038]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1038));
    // 0xbb6d6e3  mov [rbp+0xB20],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB20)) = r8;
    // 0xbb6d6ea  mov [rbp+0xB28],bx
    *reinterpret_cast<std::uint16_t*>(FR(0xB28)) = static_cast<std::uint16_t>(rbx);
    // 0xbb6d6f1  mov dword ptr [rbp+0xB2C],0
    *reinterpret_cast<std::uint32_t*>(FR(0xB2C)) = 0;
    // 0xbb6d6fb  mov byte ptr [rbp+0xB30],0
    *reinterpret_cast<std::uint8_t*>(FR(0xB30)) = 0;
    // 0xbb6d702  mov r8,[rbp+0x1030]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1030));
    // 0xbb6d709  mov [rbp+0xB38],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB38)) = r8;
    // 0xbb6d710  mov byte ptr [rbp+0xB42],0
    *reinterpret_cast<std::uint8_t*>(FR(0xB42)) = 0;
    // 0xbb6d717  mov r8,[rbp+0x1060]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x1060));
    // 0xbb6d71e  mov [rbp+0xB48],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB48)) = r8;
    // 0xbb6d725  mov [rbp+0xB50],bx
    *reinterpret_cast<std::uint16_t*>(FR(0xB50)) = static_cast<std::uint16_t>(rbx);
    // 0xbb6d72c  mov dword ptr [rbp+0xB54],0
    *reinterpret_cast<std::uint32_t*>(FR(0xB54)) = 0;
    // 0xbb6d736  mov byte ptr [rbp+0xB58],0
    *reinterpret_cast<std::uint8_t*>(FR(0xB58)) = 0;
    // 0xbb6d73d  mov r8,[rbp+0x10A0]
    r8 = *reinterpret_cast<std::uint64_t*>(FR(0x10A0));
    // 0xbb6d744  mov [rbp+0xB60],r8
    *reinterpret_cast<std::uint64_t*>(FR(0xB60)) = r8;
    // 0xbb6d74b  mov byte ptr [rbp+0xB6A],0
    *reinterpret_cast<std::uint8_t*>(FR(0xB6A)) = 0;
    // 0xbb6d752  mov qword ptr [rbp+0x980],0
    *reinterpret_cast<std::uint64_t*>(FR(0x980)) = 0;
    // 0xbb6d75d  mov [rbp+0x960],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0x960)) = rdx;
    // 0xbb6d764  mov rdx,[rbp+0x1000]
    rdx = *reinterpret_cast<std::uint64_t*>(FR(0x1000));
    // 0xbb6d76b  mov [rbp+0xF88],rdx
    *reinterpret_cast<std::uint64_t*>(FR(0xF88)) = rdx;
    // 0xbb6d772  movups xmm0,[rbp+0x1000]
    xmm0 = *reinterpret_cast<__m128*>(FR(0x1000));
    // 0xbb6d779  movups [rbp+0x968],xmm0
    *reinterpret_cast<__m128*>(FR(0x968)) = xmm0;
    // 0xbb6d780  mov [rbp+0x978],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = rcx;
    // 0xbb6d787  mov qword ptr [rbp+0x1008],0
    *reinterpret_cast<std::uint64_t*>(FR(0x1008)) = 0;
    // 0xbb6d792  mov [rbp+0x958],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x958)) = rax;
    // 0xbb6d799  movaps xmm0,[rbp-0x50]
    xmm0 = *reinterpret_cast<__m128*>(FR(-0x50));
    // 0xbb6d79d  movaps xmm1,[rbp-0x40]
    xmm1 = *reinterpret_cast<__m128*>(FR(-0x40));
    // 0xbb6d7a1  movaps [rbp+0x400],xmm1
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm1;
    // 0xbb6d7a8  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6d7af  mov qword ptr [rbp-0x40],0
    *reinterpret_cast<std::uint64_t*>(FR(-0x40)) = 0;
    // 0xbb6d7b7  mov qword ptr [rbp-0x38],0xF
    *reinterpret_cast<std::uint64_t*>(FR(-0x38)) = 0xF;
    // 0xbb6d7bf  mov byte ptr [rbp-0x50],0
    *reinterpret_cast<std::uint8_t*>(FR(-0x50)) = 0;
    // 0xbb6d7c3  lea r12,[rbp+0x410]
    r12 = static_cast<std::uint64_t>(FR(0x410));
    // 0xbb6d7ca  mov rcx,r12
    rcx = r12;
    // 0xbb6d7cd  lea rdx,[rbp-0x30]
    rdx = static_cast<std::uint64_t>(FR(-0x30));
    // 0xbb6d7d1  call 0xBC2BE20                                ; -> sub_bc2be20
    sub_bc2be20(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6d7d6  nop
    // 0xbb6d7d7  lea r15,[rbp+0xB70]
    r15 = static_cast<std::uint64_t>(FR(0xB70));
    // 0xbb6d7de  lea rbx,[rbp+0x6B0]
    rbx = static_cast<std::uint64_t>(FR(0x6B0));
    // 0xbb6d7e5  mov qword ptr [rbp+0x6E8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = 0;
    // 0xbb6d7f0  mov rcx,[rbp+0x2A8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2A8));
    // 0xbb6d7f7  test rcx,rcx
    // 0xbb6d7fa  je short 0xBB6D859                            ; -> loc_bb6d859
    if (rcx == 0) goto loc_bb6d859;
    // 0xbb6d7fc  lea rax,[rbp+0x270]
    rax = static_cast<std::uint64_t>(FR(0x270));
    // 0xbb6d803  cmp rcx,rax
    // 0xbb6d806  je short 0xBB6D811                            ; -> loc_bb6d811
    if (rcx == rax) goto loc_bb6d811;
    // 0xbb6d808  mov [rbp+0x6E8],rcx
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = rcx;
    // 0xbb6d80f  jmp short 0xBB6D84E                           ; -> loc_bb6d84e
    goto loc_bb6d84e;
loc_bb6d811:
    // 0xbb6d811  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6d814  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6d818  mov rdx,rbx
    rdx = rbx;
    // 0xbb6d81b  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, void*)>(fn)(iface, reinterpret_cast<void*>(rdx));
    }
    // 0xbb6d821  mov [rbp+0x6E8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x6E8)) = rax;
    // 0xbb6d828  mov rcx,[rbp+0x2A8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x2A8));
    // 0xbb6d82f  test rcx,rcx
    // 0xbb6d832  je short 0xBB6D859                            ; -> loc_bb6d859
    if (rcx == 0) goto loc_bb6d859;
    // 0xbb6d834  lea rax,[rbp+0x270]
    rax = static_cast<std::uint64_t>(FR(0x270));
    // 0xbb6d83b  cmp rcx,rax
    // 0xbb6d83e  setne dl
    edx = (rcx != rax) ? 1 : 0;
    // 0xbb6d841  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6d844  mov rax,[rax+0x20]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x20);
    // 0xbb6d848  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*, void*)>(fn)(iface, reinterpret_cast<void*>(rdx));
    }
loc_bb6d84e:
    // 0xbb6d84e  mov qword ptr [rbp+0x2A8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x2A8)) = 0;
loc_bb6d859:
    // 0xbb6d859  mov [rbp+0x1060],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x1060)) = rsi;
    // 0xbb6d860  mov qword ptr [rbp+0x718],0
    *reinterpret_cast<std::uint64_t*>(FR(0x718)) = 0;
    // 0xbb6d86b  movups xmm0,[r13-0x28]
    xmm0 = *reinterpret_cast<__m128*>(r13 - 0x28);
    // 0xbb6d870  movups xmm1,[r13-0x18]
    xmm1 = *reinterpret_cast<__m128*>(r13 - 0x18);
    // 0xbb6d875  movups [rbp+0x6F8],xmm0
    *reinterpret_cast<__m128*>(FR(0x6F8)) = xmm0;
    // 0xbb6d87c  movups [rbp+0x708],xmm1
    *reinterpret_cast<__m128*>(FR(0x708)) = xmm1;
    // 0xbb6d883  mov qword ptr [rbp+0x970],0
    *reinterpret_cast<std::uint64_t*>(FR(0x970)) = 0;
    // 0xbb6d88e  mov qword ptr [rbp+0x978],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = 0xF;
    // 0xbb6d899  mov byte ptr [rbp+0x960],0
    *reinterpret_cast<std::uint8_t*>(FR(0x960)) = 0;
    // 0xbb6d8a0  mov rax,[rbp+0x958]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x958));
    // 0xbb6d8a7  mov [rbp+0x6F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x6F0)) = rax;
    // 0xbb6d8ae  movups xmm0,[r13]
    xmm0 = *reinterpret_cast<__m128*>(r13);
    // 0xbb6d8b3  movups xmm1,[r13+0x10]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x10);
    // 0xbb6d8b8  movups xmm2,[r13+0x20]
    xmm2 = *reinterpret_cast<__m128*>(r13 + 0x20);
    // 0xbb6d8bd  movaps [rbp+0x740],xmm2
    *reinterpret_cast<__m128*>(FR(0x740)) = xmm2;
    // 0xbb6d8c4  movaps [rbp+0x730],xmm1
    *reinterpret_cast<__m128*>(FR(0x730)) = xmm1;
    // 0xbb6d8cb  movaps [rbp+0x720],xmm0
    *reinterpret_cast<__m128*>(FR(0x720)) = xmm0;
    // 0xbb6d8d2  movups xmm0,[r15-0x1B8]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x1B8);
    // 0xbb6d8da  movups xmm1,[r15-0x1A8]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x1A8);
    // 0xbb6d8e2  movups xmm2,[r15-0x198]
    xmm2 = *reinterpret_cast<__m128*>(r15 - 0x198);
    // 0xbb6d8ea  movaps [rbp+0x770],xmm2
    *reinterpret_cast<__m128*>(FR(0x770)) = xmm2;
    // 0xbb6d8f1  movaps [rbp+0x760],xmm1
    *reinterpret_cast<__m128*>(FR(0x760)) = xmm1;
    // 0xbb6d8f8  movaps [rbp+0x750],xmm0
    *reinterpret_cast<__m128*>(FR(0x750)) = xmm0;
    // 0xbb6d8ff  movups xmm0,[r13+0x60]
    xmm0 = *reinterpret_cast<__m128*>(r13 + 0x60);
    // 0xbb6d904  movups xmm1,[r13+0x70]
    xmm1 = *reinterpret_cast<__m128*>(r13 + 0x70);
    // 0xbb6d909  movups xmm2,[r13+0x80]
    xmm2 = *reinterpret_cast<__m128*>(r13 + 0x80);
    // 0xbb6d911  movaps [rbp+0x7A0],xmm2
    *reinterpret_cast<__m128*>(FR(0x7A0)) = xmm2;
    // 0xbb6d918  movaps [rbp+0x790],xmm1
    *reinterpret_cast<__m128*>(FR(0x790)) = xmm1;
    // 0xbb6d91f  movaps [rbp+0x780],xmm0
    *reinterpret_cast<__m128*>(FR(0x780)) = xmm0;
    // 0xbb6d926  movups xmm0,[r15-0x158]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x158);
    // 0xbb6d92e  movups xmm1,[r15-0x148]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x148);
    // 0xbb6d936  movups xmm2,[r15-0x138]
    xmm2 = *reinterpret_cast<__m128*>(r15 - 0x138);
    // 0xbb6d93e  movaps [rbp+0x7D0],xmm2
    *reinterpret_cast<__m128*>(FR(0x7D0)) = xmm2;
    // 0xbb6d945  movaps [rbp+0x7C0],xmm1
    *reinterpret_cast<__m128*>(FR(0x7C0)) = xmm1;
    // 0xbb6d94c  movaps [rbp+0x7B0],xmm0
    *reinterpret_cast<__m128*>(FR(0x7B0)) = xmm0;
    // 0xbb6d953  movups xmm0,[r15-0x128]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x128);
    // 0xbb6d95b  movups xmm1,[r15-0x118]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x118);
    // 0xbb6d963  movups xmm2,[r15-0x108]
    xmm2 = *reinterpret_cast<__m128*>(r15 - 0x108);
    // 0xbb6d96b  movaps [rbp+0x800],xmm2
    *reinterpret_cast<__m128*>(FR(0x800)) = xmm2;
    // 0xbb6d972  movaps [rbp+0x7F0],xmm1
    *reinterpret_cast<__m128*>(FR(0x7F0)) = xmm1;
    // 0xbb6d979  movaps [rbp+0x7E0],xmm0
    *reinterpret_cast<__m128*>(FR(0x7E0)) = xmm0;
    // 0xbb6d980  mov rax,[r15-0xE8]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 0xE8);
    // 0xbb6d987  mov [rbp+0x820],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x820)) = rax;
    // 0xbb6d98e  movups xmm0,[r15-0xF8]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xF8);
    // 0xbb6d996  movaps [rbp+0x810],xmm0
    *reinterpret_cast<__m128*>(FR(0x810)) = xmm0;
    // 0xbb6d99d  mov rax,[r15-0xD0]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 0xD0);
    // 0xbb6d9a4  mov [rbp+0x838],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x838)) = rax;
    // 0xbb6d9ab  movups xmm0,[r15-0xE0]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xE0);
    // 0xbb6d9b3  movups [rbp+0x828],xmm0
    *reinterpret_cast<__m128*>(FR(0x828)) = xmm0;
    // 0xbb6d9ba  mov rax,[r15-0xA8]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 0xA8);
    // 0xbb6d9c1  mov [rbp+0x860],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x860)) = rax;
    // 0xbb6d9c8  movups xmm0,[r15-0xC8]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xC8);
    // 0xbb6d9d0  movups xmm1,[r15-0xB8]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0xB8);
    // 0xbb6d9d8  movaps [rbp+0x850],xmm1
    *reinterpret_cast<__m128*>(FR(0x850)) = xmm1;
    // 0xbb6d9df  movaps [rbp+0x840],xmm0
    *reinterpret_cast<__m128*>(FR(0x840)) = xmm0;
    // 0xbb6d9e6  mov rax,[r15-0x80]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 0x80);
    // 0xbb6d9ea  mov [rbp+0x888],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x888)) = rax;
    // 0xbb6d9f1  movups xmm0,[r15-0xA0]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0xA0);
    // 0xbb6d9f9  movups xmm1,[r15-0x90]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x90);
    // 0xbb6da01  movups [rbp+0x878],xmm1
    *reinterpret_cast<__m128*>(FR(0x878)) = xmm1;
    // 0xbb6da08  movups [rbp+0x868],xmm0
    *reinterpret_cast<__m128*>(FR(0x868)) = xmm0;
    // 0xbb6da0f  mov rax,[r15-0x58]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 0x58);
    // 0xbb6da13  mov [rbp+0x8B0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x8B0)) = rax;
    // 0xbb6da1a  movups xmm0,[r15-0x78]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x78);
    // 0xbb6da1f  movups xmm1,[r15-0x68]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x68);
    // 0xbb6da24  movaps [rbp+0x8A0],xmm1
    *reinterpret_cast<__m128*>(FR(0x8A0)) = xmm1;
    // 0xbb6da2b  movaps [rbp+0x890],xmm0
    *reinterpret_cast<__m128*>(FR(0x890)) = xmm0;
    // 0xbb6da32  mov rax,[r15-0x30]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 0x30);
    // 0xbb6da36  mov [rbp+0x8D8],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x8D8)) = rax;
    // 0xbb6da3d  movups xmm0,[r15-0x50]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x50);
    // 0xbb6da42  movups xmm1,[r15-0x40]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x40);
    // 0xbb6da47  movups [rbp+0x8C8],xmm1
    *reinterpret_cast<__m128*>(FR(0x8C8)) = xmm1;
    // 0xbb6da4e  movups [rbp+0x8B8],xmm0
    *reinterpret_cast<__m128*>(FR(0x8B8)) = xmm0;
    // 0xbb6da55  mov rax,[r15-8]
    rax = *reinterpret_cast<std::uint64_t*>(r15 - 8);
    // 0xbb6da59  mov [rbp+0x900],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x900)) = rax;
    // 0xbb6da60  movups xmm0,[r15-0x28]
    xmm0 = *reinterpret_cast<__m128*>(r15 - 0x28);
    // 0xbb6da65  movups xmm1,[r15-0x18]
    xmm1 = *reinterpret_cast<__m128*>(r15 - 0x18);
    // 0xbb6da6a  movaps [rbp+0x8F0],xmm1
    *reinterpret_cast<__m128*>(FR(0x8F0)) = xmm1;
    // 0xbb6da71  movaps [rbp+0x8E0],xmm0
    *reinterpret_cast<__m128*>(FR(0x8E0)) = xmm0;
    // 0xbb6da78  mov rax,[r15+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 0x10);
    // 0xbb6da7c  mov [rbp+0x918],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x918)) = rax;
    // 0xbb6da83  movups xmm0,[r15]
    xmm0 = *reinterpret_cast<__m128*>(r15);
    // 0xbb6da87  movups [rbp+0x908],xmm0
    *reinterpret_cast<__m128*>(FR(0x908)) = xmm0;
    // 0xbb6da8e  mov rax,[r15+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 0x28);
    // 0xbb6da92  mov [rbp+0x930],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x930)) = rax;
    // 0xbb6da99  movups xmm0,[r15+0x18]
    xmm0 = *reinterpret_cast<__m128*>(r15 + 0x18);
    // 0xbb6da9e  movaps [rbp+0x920],xmm0
    *reinterpret_cast<__m128*>(FR(0x920)) = xmm0;
    // 0xbb6daa5  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    rcx = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<void*>(native::imageBase() + 0x1233E1A8));
    // 0xbb6daac  mov rax,[rcx]
    rax = *reinterpret_cast<std::uint64_t*>(rcx);
    // 0xbb6daaf  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6dab3  mov edx,0x348
    edx = 0x348;
    // 0xbb6dab8  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        rax = reinterpret_cast<std::uint64_t(*)(void*, std::uint64_t)>(fn)(iface, edx);
    }
    // 0xbb6dabe  nop
    // 0xbb6dabf  mov rsi,rax
    rsi = rax;
    // 0xbb6dac2  test rax,rax
    // 0xbb6dac5  je 0xBB6F746                                  ; -> sub_bb6f746
    if (rsi == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        { goto L_bb6_epilogue; }
    }
    L_bb6dacb:
    // 0xbb6dacb  mov rax,0x100000001
    rax = 0x100000001ULL;
    // 0xbb6dad5  mov [rsi+8],rax
    *reinterpret_cast<std::uint64_t*>(rsi + 8) = rax;
    // 0xbb6dad9  lea rax,[0xF0E9ED0]                           ; [data_f0e9ed0]
    rax = native::imageBase() + 0xF0E9ED0;
    // 0xbb6dae0  mov [rsi],rax
    *reinterpret_cast<std::uint64_t*>(rsi) = rax;
    // 0xbb6dae3  mov [rbp+0x10A0],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x10A0)) = rsi;
    // 0xbb6daea  add rsi,0x10
    rsi += 0x10;
    // 0xbb6daee  mov rax,[rbp+0x400]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x400));
    // 0xbb6daf5  cmp qword ptr [rbp+0x408],0x10
    // 0xbb6dafd  jb short 0xBB6DB06                            ; -> loc_bb6db06
    if (*reinterpret_cast<std::uint64_t*>(FR(0x408)) < 0x10) goto loc_bb6db06;
    // 0xbb6daff  mov r14,[rbp+0x3F0]
    r14 = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
loc_bb6db06:
    // 0xbb6db06  mov [rbp+0xF50],r14
    *reinterpret_cast<std::uint64_t*>(FR(0xF50)) = r14;
    // 0xbb6db0d  mov [rbp+0xF58],rax
    *reinterpret_cast<std::uint64_t*>(FR(0xF58)) = rax;
    // 0xbb6db14  lea r8,[rbp+0xF50]
    r8 = static_cast<std::uint64_t>(FR(0xF50));
    // 0xbb6db1b  mov rcx,rsi
    rcx = rsi;
    // 0xbb6db1e  mov rdx,rbx
    rdx = rbx;
    // 0xbb6db21  mov r9,r12
    r9 = r12;
    // 0xbb6db24  call 0xBC2C040                                ; -> sub_bc2c040
    sub_bc2c040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb6db29  nop
    // 0xbb6db2a  mov [rbp+0x1050],rsi
    *reinterpret_cast<std::uint64_t*>(FR(0x1050)) = rsi;
    // 0xbb6db31  mov rax,[rbp+0x10A0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10A0));
    // 0xbb6db38  mov [rbp+0x1058],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x1058)) = rax;
    // 0xbb6db3f  mov rdi,[rbp+0x10B0]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6db46  mov rdx,[rdi+0x10]
    rdx = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6db4a  cmp rdx,[rdi+0x18]
    // 0xbb6db4e  lea r12,[rbp+0xC08]
    r12 = static_cast<std::uint64_t>(FR(0xC08));
    // 0xbb6db55  je 0xBB6DD03                                  ; -> loc_bb6dd03
    if (rdx == *reinterpret_cast<std::uint64_t*>(rdi + 0x18)) goto loc_bb6dd03;
    // 0xbb6db5b  mov [rdx],rsi
    *reinterpret_cast<std::uint64_t*>(rdx) = rsi;
    // 0xbb6db5e  mov [rdx+8],rax
    *reinterpret_cast<std::uint64_t*>(rdx + 8) = rax;
    // 0xbb6db62  add qword ptr [rdi+0x10],0x10
    *reinterpret_cast<std::uint64_t*>(rdi + 0x10) += 0x10;
loc_bb6db67:
    // 0xbb6db67  lea rdx,[rbp+0x920]
    rdx = static_cast<std::uint64_t>(FR(0x920));
    // 0xbb6db72  mov byte ptr [rdi+0x60],1
    *reinterpret_cast<std::uint8_t*>(rdi + 0x60) = 1;
    // 0xbb6db76  mov rax,[rdi+0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
    // 0xbb6db7a  mov rax,[rax-0x10]
    rax = *reinterpret_cast<std::uint64_t*>(rax - 0x10);
    // 0xbb6db7e  mov [rdi+0x58],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 0x58) = rax;
    // 0xbb6db81  mov rcx,rdi
    rcx = rdi;
    // 0xbb6db85  call 0x568C420                                ; -> sub_568c420
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6db86  nop
    // 0xbb6db87  lea rdx,[rbp+0x908]
    rdx = static_cast<std::uint64_t>(FR(0x908));
    // 0xbb6db8e  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6db95  call 0x568C420                                ; -> sub_568c420
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6db9a  nop
    // 0xbb6db9b  lea rdx,[rbp+0x8E0]
    rdx = static_cast<std::uint64_t>(FR(0x8E0));
    // 0xbb6dba2  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dba9  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbae  nop
    // 0xbb6dbaf  lea rdx,[rbp+0x8B8]
    rdx = static_cast<std::uint64_t>(FR(0x8B8));
    // 0xbb6dbb6  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dbbd  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbc2  nop
    // 0xbb6dbc3  lea rdx,[rbp+0x890]
    rdx = static_cast<std::uint64_t>(FR(0x890));
    // 0xbb6dbca  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dbd1  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbd6  nop
    // 0xbb6dbd7  lea rdx,[rbp+0x868]
    rdx = static_cast<std::uint64_t>(FR(0x868));
    // 0xbb6dbde  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dbe5  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbea  nop
    // 0xbb6dbeb  lea rdx,[rbp+0x840]
    rdx = static_cast<std::uint64_t>(FR(0x840));
    // 0xbb6dbf2  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dbf9  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dbfe  nop
    // 0xbb6dbff  cmp byte ptr [rbp+0x838],1
    // 0xbb6dc06  jne short 0xBB6DC1C                           ; -> loc_bb6dc1c
    if (*reinterpret_cast<std::uint8_t*>(FR(0x838)) != 1) goto loc_bb6dc1c;
    // 0xbb6dc08  lea rdx,[rbp+0x828]
    rdx = static_cast<std::uint64_t>(FR(0x828));
    // 0xbb6dc0f  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dc16  call 0x56939C0                                ; -> sub_56939c0
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dc1b  nop
loc_bb6dc1c:
    // 0xbb6dc1c  cmp byte ptr [rbp+0x820],1
    // 0xbb6dc23  jne short 0xBB6DC39                           ; -> loc_bb6dc39
    if (*reinterpret_cast<std::uint8_t*>(FR(0x820)) != 1) goto loc_bb6dc39;
    // 0xbb6dc25  lea rdx,[rbp+0x810]
    rdx = static_cast<std::uint64_t>(FR(0x810));
    // 0xbb6dc2c  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dc33  call 0x56939C0                                ; -> sub_56939c0
    sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dc38  nop
loc_bb6dc39:
    // 0xbb6dc39  cmp byte ptr [rbp+0x808],1
    // 0xbb6dc40  jne short 0xBB6DC56                           ; -> loc_bb6dc56
    if (*reinterpret_cast<std::uint8_t*>(FR(0x808)) != 1) goto loc_bb6dc56;
    // 0xbb6dc42  lea rdx,[rbp+0x7E0]
    rdx = static_cast<std::uint64_t>(FR(0x7E0));
    // 0xbb6dc49  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dc50  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dc55  nop
loc_bb6dc56:
    // 0xbb6dc56  cmp byte ptr [rbp+0x7D8],1
    // 0xbb6dc5d  jne short 0xBB6DC73                           ; -> loc_bb6dc73
    if (*reinterpret_cast<std::uint8_t*>(FR(0x7D8)) != 1) goto loc_bb6dc73;
    // 0xbb6dc5f  lea rdx,[rbp+0x7B0]
    rdx = static_cast<std::uint64_t>(FR(0x7B0));
    // 0xbb6dc66  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dc6d  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dc72  nop
loc_bb6dc73:
    // 0xbb6dc73  cmp byte ptr [rbp+0x7A8],1
    // 0xbb6dc7a  jne short 0xBB6DC90                           ; -> loc_bb6dc90
    if (*reinterpret_cast<std::uint8_t*>(FR(0x7A8)) != 1) goto loc_bb6dc90;
    // 0xbb6dc7c  lea rdx,[rbp+0x780]
    rdx = static_cast<std::uint64_t>(FR(0x780));
    // 0xbb6dc83  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dc8a  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dc8f  nop
loc_bb6dc90:
    // 0xbb6dc90  cmp byte ptr [rbp+0x778],1
    // 0xbb6dc97  jne short 0xBB6DCAD                           ; -> loc_bb6dcad
    if (*reinterpret_cast<std::uint8_t*>(FR(0x778)) != 1) goto loc_bb6dcad;
    // 0xbb6dc99  lea rdx,[rbp+0x750]
    rdx = static_cast<std::uint64_t>(FR(0x750));
    // 0xbb6dca0  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dca7  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dcac  nop
loc_bb6dcad:
    // 0xbb6dcad  cmp byte ptr [rbp+0x748],1
    // 0xbb6dcb4  jne short 0xBB6DCCA                           ; -> loc_bb6dcca
    if (*reinterpret_cast<std::uint8_t*>(FR(0x748)) != 1) goto loc_bb6dcca;
    // 0xbb6dcb6  lea rdx,[rbp+0x720]
    rdx = static_cast<std::uint64_t>(FR(0x720));
    // 0xbb6dcbd  mov rcx,[rbp+0x10B0]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dcc4  call 0x5693A80                                ; -> sub_5693a80
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dcc9  nop
loc_bb6dcca:
    // 0xbb6dcca  mov rax,[rbp+0x10B0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6dcd1  mov rdi,[rax+0x58]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x58);
    // 0xbb6dcd5  lea rax,[rdi+8]
    rax = rdi + 8;
    // 0xbb6dcd9  lea rcx,[rbp+0x6F0]
    rcx = static_cast<std::uint64_t>(FR(0x6F0));
    // 0xbb6dce0  cmp rax,rcx
    // 0xbb6dce3  je 0xBB6DDA2                                  ; -> loc_bb6dda2
    if (rax == rcx) goto loc_bb6dda2;
    // 0xbb6dce9  mov rsi,[rbp+0x708]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x708));
    // 0xbb6dcf0  cmp qword ptr [rbp+0x710],0x10
    // 0xbb6dcf8  jb short 0xBB6DD5F                            ; -> loc_bb6dd5f
    if (*reinterpret_cast<std::uint64_t*>(FR(0x710)) < 0x10) goto loc_bb6dd5f;
    // 0xbb6dcfa  mov r9,[rbp+0x6F8]
    r9 = *reinterpret_cast<std::uint64_t*>(FR(0x6F8));
    // 0xbb6dd01  jmp short 0xBB6DD66                           ; -> loc_bb6dd66
    goto loc_bb6dd66;
loc_bb6dd03:
    // 0xbb6dd03  lea r8,[rbp+0x1050]
    r8 = static_cast<std::uint64_t>(FR(0x1050));
    // 0xbb6dd0a  mov rcx,[rbp+0xE78]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xE78));
    // 0xbb6dd11  call 0x7A7870                                 ; -> sub_7a7870
    sub_7a7870(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xbb6dd16  nop
    // 0xbb6dd17  mov rsi,[rbp+0x1058]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x1058));
    // 0xbb6dd1e  test rsi,rsi
    // 0xbb6dd21  je 0xBB6DB67                                  ; -> loc_bb6db67
    if (rsi == 0) goto loc_bb6db67;
    // 0xbb6dd27  lock dec dword ptr [rsi+8]
    // 0xbb6dd2b  jne 0xBB6DB67                                 ; -> loc_bb6db67
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6db67;
    // 0xbb6dd31  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6dd34  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6dd37  mov rcx,rsi
    rcx = rsi;
    // 0xbb6dd3a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6dd40  lock dec dword ptr [rsi+0xC]
    // 0xbb6dd44  jne 0xBB6DB67                                 ; -> loc_bb6db67
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6db67;
    // 0xbb6dd4a  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6dd4d  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6dd51  mov rcx,rsi
    rcx = rsi;
    // 0xbb6dd54  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6dd5a  jmp 0xBB6DB67                                 ; -> loc_bb6db67
    goto loc_bb6db67;
loc_bb6dd5f:
    // 0xbb6dd5f  lea r9,[rbp+0x6F8]
    r9 = static_cast<std::uint64_t>(FR(0x6F8));
loc_bb6dd66:
    // 0xbb6dd66  lea r14,[rdi+0x10]
    r14 = rdi + 0x10;
    // 0xbb6dd6a  mov rax,[rdi+0x28]
    rax = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    // 0xbb6dd6e  cmp rsi,rax
    // 0xbb6dd71  jbe short 0xBB6DD81                           ; -> loc_bb6dd81
    if (rsi <= rax) goto loc_bb6dd81;
    // 0xbb6dd73  mov rcx,r14
    rcx = r14;
    // 0xbb6dd76  mov rdx,rsi
    rdx = rsi;
    // 0xbb6dd79  call 0x9D6D0                                  ; -> sub_9d6d0
    sub_9d6d0_b(reinterpret_cast<const char*>(rcx));
    // 0xbb6dd7e  nop
    // 0xbb6dd7f  jmp short 0xBB6DDA2                           ; -> loc_bb6dda2
    goto loc_bb6dda2;
loc_bb6dd81:
    // 0xbb6dd81  cmp rax,0x10
    // 0xbb6dd85  jb short 0xBB6DD8B                            ; -> loc_bb6dd8b
    if (rax < 0x10) goto loc_bb6dd8b;
    // 0xbb6dd87  mov r14,[rdi+0x10]
    r14 = *reinterpret_cast<std::uint64_t*>(rdi + 0x10);
loc_bb6dd8b:
    // 0xbb6dd8b  mov [rdi+0x20],rsi
    *reinterpret_cast<std::uint64_t*>(rdi + 0x20) = rsi;
    // 0xbb6dd8f  mov rcx,r14
    rcx = r14;
    // 0xbb6dd92  mov rdx,r9
    rdx = r9;
    // 0xbb6dd95  mov r8,rsi
    r8 = rsi;
    // 0xbb6dd98  call 0xEEC6DE0                                ; -> sub_eec6de0
    sub_eec6de0_b(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb6dd9d  mov byte ptr [r14+rsi],0
    *reinterpret_cast<std::uint8_t*>(r14 + rsi) = 0;
loc_bb6dda2:
    // 0xbb6dda2  mov rax,[rbp+0x6F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x6F0));
    // 0xbb6dda9  mov [rdi+8],rax
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = rax;
    // 0xbb6ddad  mov qword ptr [rdi+0x30],0
    *reinterpret_cast<std::uint64_t*>(rdi + 0x30) = 0;
    // 0xbb6ddb5  mov rax,[rbp+0x10B0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x10B0));
    // 0xbb6ddbc  mov qword ptr [rax+0x58],0
    *reinterpret_cast<std::uint64_t*>(rax + 0x58) = 0;
    // 0xbb6ddc4  mov rax,[rbp+0x710]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x710));
    // 0xbb6ddcb  cmp rax,0x10
    // 0xbb6ddcf  jb short 0xBB6DE09                            ; -> loc_bb6de09
    if (rax < 0x10) goto loc_bb6de09;
    // 0xbb6ddd1  mov rcx,[rbp+0x6F8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x6F8));
    // 0xbb6ddd8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6dddc  cmp rdx,0x1000
    // 0xbb6dde3  jb short 0xBB6DE04                            ; -> loc_bb6de04
    if (rdx >= 0x1000) {
        // 0xbb6dde5  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6dde9  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6dded  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6ddf0  cmp rcx,0x20
        // 0xbb6ddf4  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6ddfa  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6ddfe  mov rdx,rax
        rdx = rax;
        // 0xbb6de01  mov rcx,r8
        rcx = r8;
    }
loc_bb6de04:
    // 0xbb6de04  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6de09:
    // 0xbb6de09  mov qword ptr [rbp+0x708],0
    *reinterpret_cast<std::uint64_t*>(FR(0x708)) = 0;
    // 0xbb6de14  mov qword ptr [rbp+0x710],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x710)) = 0xF;
    // 0xbb6de1f  mov byte ptr [rbp+0x6F8],0
    *reinterpret_cast<std::uint8_t*>(FR(0x6F8)) = 0;
    // 0xbb6de26  lea rcx,[rbp+0x3F0]
    rcx = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6de2d  call 0xBC2BCA0                                ; -> sub_bc2bca0
    sub_bc2bca0(reinterpret_cast<void*>(rcx));
    // 0xbb6de32  mov rax,[rbp+0x978]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x978));
    // 0xbb6de39  cmp rax,0x10
    // 0xbb6de3d  jb short 0xBB6DE77                            ; -> loc_bb6de77
    if (rax < 0x10) goto loc_bb6de77;
    // 0xbb6de3f  mov rcx,[rbp+0x960]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x960));
    // 0xbb6de46  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6de4a  cmp rdx,0x1000
    // 0xbb6de51  jb short 0xBB6DE72                            ; -> loc_bb6de72
    if (rdx >= 0x1000) {
        // 0xbb6de53  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6de57  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6de5b  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6de5e  cmp rcx,0x20
        // 0xbb6de62  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6de68  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6de6c  mov rdx,rax
        rdx = rax;
        // 0xbb6de6f  mov rcx,r8
        rcx = r8;
    }
loc_bb6de72:
    // 0xbb6de72  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6de77:
    // 0xbb6de77  mov qword ptr [rbp+0x970],0
    *reinterpret_cast<std::uint64_t*>(FR(0x970)) = 0;
    // 0xbb6de82  mov qword ptr [rbp+0x978],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x978)) = 0xF;
    // 0xbb6de8d  mov byte ptr [rbp+0x960],0
    *reinterpret_cast<std::uint8_t*>(FR(0x960)) = 0;
    // 0xbb6de94  mov rax,[rbp+0xF98]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF98));
    // 0xbb6de9b  cmp rax,0x10
    // 0xbb6de9f  jb short 0xBB6DED9                            ; -> loc_bb6ded9
    if (rax < 0x10) goto loc_bb6ded9;
    // 0xbb6dea1  mov rcx,[rbp+0xF80]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF80));
    // 0xbb6dea8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6deac  cmp rdx,0x1000
    // 0xbb6deb3  jb short 0xBB6DED4                            ; -> loc_bb6ded4
    if (rdx >= 0x1000) {
        // 0xbb6deb5  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6deb9  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6debd  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6dec0  cmp rcx,0x20
        // 0xbb6dec4  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6deca  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6dece  mov rdx,rax
        rdx = rax;
        // 0xbb6ded1  mov rcx,r8
        rcx = r8;
    }
loc_bb6ded4:
    // 0xbb6ded4  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6ded9:
    // 0xbb6ded9  mov rax,[rbp+0x1010]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1010));
    // 0xbb6dee0  cmp rax,0x10
    // 0xbb6dee4  jb short 0xBB6DF1E                            ; -> loc_bb6df1e
    if (rax < 0x10) goto loc_bb6df1e;
    // 0xbb6dee6  mov rcx,[rbp+0xFF8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFF8));
    // 0xbb6deed  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6def1  cmp rdx,0x1000
    // 0xbb6def8  jb short 0xBB6DF19                            ; -> loc_bb6df19
    if (rdx >= 0x1000) {
        // 0xbb6defa  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6defe  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6df02  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6df05  cmp rcx,0x20
        // 0xbb6df09  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6df0f  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6df13  mov rdx,rax
        rdx = rax;
        // 0xbb6df16  mov rcx,r8
        rcx = r8;
    }
loc_bb6df19:
    // 0xbb6df19  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6df1e:
    // 0xbb6df1e  lea rcx,[rbp-0x50]
    rcx = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6df22  call 0xBC2BCA0                                ; -> sub_bc2bca0
    sub_bc2bca0(reinterpret_cast<void*>(rcx));
    // 0xbb6df27  mov rax,[rbp+0xF38]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xF38));
    // 0xbb6df2e  cmp rax,0x10
    // 0xbb6df32  jb short 0xBB6DF6C                            ; -> loc_bb6df6c
    if (rax < 0x10) goto loc_bb6df6c;
    // 0xbb6df34  mov rcx,[rbp+0xF20]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xF20));
    // 0xbb6df3b  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6df3f  cmp rdx,0x1000
    // 0xbb6df46  jb short 0xBB6DF67                            ; -> loc_bb6df67
    if (rdx >= 0x1000) {
        // 0xbb6df48  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6df4c  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6df50  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6df53  cmp rcx,0x20
        // 0xbb6df57  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6df5d  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6df61  mov rdx,rax
        rdx = rax;
        // 0xbb6df64  mov rcx,r8
        rcx = r8;
    }
loc_bb6df67:
    // 0xbb6df67  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6df6c:
    // 0xbb6df6c  mov rax,[rbp+0xFD0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xFD0));
    // 0xbb6df73  cmp rax,0x10
    // 0xbb6df77  jb short 0xBB6DFB1                            ; -> loc_bb6dfb1
    if (rax < 0x10) goto loc_bb6dfb1;
    // 0xbb6df79  mov rcx,[rbp+0xFB8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0xFB8));
    // 0xbb6df80  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6df84  cmp rdx,0x1000
    // 0xbb6df8b  jb short 0xBB6DFAC                            ; -> loc_bb6dfac
    if (rdx >= 0x1000) {
        // 0xbb6df8d  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6df91  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6df95  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6df98  cmp rcx,0x20
        // 0xbb6df9c  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6dfa2  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6dfa6  mov rdx,rax
        rdx = rax;
        // 0xbb6dfa9  mov rcx,r8
        rcx = r8;
    }
loc_bb6dfac:
    // 0xbb6dfac  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6dfb1:
    // 0xbb6dfb1  mov rax,[rbp+0x1088]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1088));
    // 0xbb6dfb8  cmp rax,0x10
    // 0xbb6dfbc  jb short 0xBB6DFF6                            ; -> loc_bb6dff6
    if (rax < 0x10) goto loc_bb6dff6;
    // 0xbb6dfbe  mov rcx,[rbp+0x1070]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x1070));
    // 0xbb6dfc5  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6dfc9  cmp rdx,0x1000
    // 0xbb6dfd0  jb short 0xBB6DFF1                            ; -> loc_bb6dff1
    if (rdx >= 0x1000) {
        // 0xbb6dfd2  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6dfd6  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6dfda  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6dfdd  cmp rcx,0x20
        // 0xbb6dfe1  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6dfe7  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6dfeb  mov rdx,rax
        rdx = rax;
        // 0xbb6dfee  mov rcx,r8
        rcx = r8;
    }
loc_bb6dff1:
    // 0xbb6dff1  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6dff6:
    // 0xbb6dff6  cmp byte ptr [rbp+0xC38],3
    // 0xbb6dffd  jne short 0xBB6E036                           ; -> loc_bb6e036
    if (*reinterpret_cast<std::uint8_t*>(FR(0xC38)) != 3) goto loc_bb6e036;
    // 0xbb6dfff  mov rsi,[rbp+0xC30]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xC30));
    // 0xbb6e006  test rsi,rsi
    // 0xbb6e009  je short 0xBB6E036                            ; -> loc_bb6e036
    if (rsi == 0) goto loc_bb6e036;
    // 0xbb6e00b  lock dec dword ptr [rsi+8]
    // 0xbb6e00f  jne short 0xBB6E036                           ; -> loc_bb6e036
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6e036;
    // 0xbb6e011  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e014  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e017  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e01a  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e020  lock dec dword ptr [rsi+0xC]
    // 0xbb6e024  jne short 0xBB6E036                           ; -> loc_bb6e036
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6e036;
    // 0xbb6e026  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e029  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e02d  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e030  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
loc_bb6e036:
    // 0xbb6e036  mov rdi,[rbp+0xC08]
    rdi = *reinterpret_cast<std::uint64_t*>(FR(0xC08));
    // 0xbb6e03d  test rdi,rdi
    // 0xbb6e040  je short 0xBB6E0A6                            ; -> loc_bb6e0a6
    if (rdi == 0) goto loc_bb6e0a6;
    // 0xbb6e042  mov rbx,[rbp+0xC10]
    rbx = *reinterpret_cast<std::uint64_t*>(FR(0xC10));
    // 0xbb6e049  jmp short 0xBB6E054                           ; -> loc_bb6e054
    goto loc_bb6e054;
loc_bb6e04b:
    // 0xbb6e04b  nop [rax+rax]
    ;
loc_bb6e050:
    // 0xbb6e050  add rdi,0x28
    rdi += 0x28;
loc_bb6e054:
    // 0xbb6e054  cmp rdi,rbx
    // 0xbb6e057  je short 0xBB6E095                            ; -> loc_bb6e095
    if (rdi == rbx) goto loc_bb6e095;
    // 0xbb6e059  cmp byte ptr [rdi+0x18],2
    // 0xbb6e05d  jne short 0xBB6E050                           ; -> loc_bb6e050
    if (*reinterpret_cast<std::uint8_t*>(rdi + 0x18) != 2) goto loc_bb6e050;
    // 0xbb6e05f  mov rsi,[rdi+8]
    rsi = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    // 0xbb6e063  test rsi,rsi
    // 0xbb6e066  je short 0xBB6E050                            ; -> loc_bb6e050
    if (rsi == 0) goto loc_bb6e050;
    // 0xbb6e068  lock dec dword ptr [rsi+8]
    // 0xbb6e06c  jne short 0xBB6E050                           ; -> loc_bb6e050
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6e050;
    // 0xbb6e06e  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e071  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e074  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e077  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e07d  lock dec dword ptr [rsi+0xC]
    // 0xbb6e081  jne short 0xBB6E050                           ; -> loc_bb6e050
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6e050;
    // 0xbb6e083  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e086  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e08a  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e08d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e093  jmp short 0xBB6E050                           ; -> loc_bb6e050
    goto loc_bb6e050;
loc_bb6e095:
    // 0xbb6e095  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6e098  movups [r12],xmm0
    *reinterpret_cast<__m128*>(r12) = xmm0;
    // 0xbb6e09d  mov qword ptr [r12+0x10],0
    *reinterpret_cast<std::uint64_t*>(r12 + 0x10) = 0;
loc_bb6e0a6:
    // 0xbb6e0a6  lea rcx,[rbp+0xBC8]
    rcx = static_cast<std::uint64_t>(FR(0xBC8));
    // 0xbb6e0ad  call 0x655CEA0                                ; -> sub_655cea0
    sub_655cea0_b(reinterpret_cast<void*>(rcx));
    // 0xbb6e0b2  mov rax,[rbp+0x1020]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x1020));
    // 0xbb6e0b9  mov rdi,[rax+0x518]
    rdi = *reinterpret_cast<std::uint64_t*>(rax + 0x518);
    // 0xbb6e0c0  mov rax,[rbp+0xBA0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0xBA0));
    // 0xbb6e0c7  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6e0ca  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6e0d1  mov rcx,[rax+8]
    rcx = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e0d5  test rcx,rcx
    // 0xbb6e0d8  je short 0xBB6E121                            ; -> loc_bb6e121
    if (rcx == 0) goto loc_bb6e121;
    // 0xbb6e0da  lock inc dword ptr [rcx+8]
    _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
    // 0xbb6e0de  mov rsi,[rbp+0x3F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6e0e5  movups xmm0,[rax]
    xmm0 = *reinterpret_cast<__m128*>(rax);
    // 0xbb6e0e8  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6e0ef  test rsi,rsi
    // 0xbb6e0f2  je short 0xBB6E136                            ; -> loc_bb6e136
    if (rsi == 0) goto loc_bb6e136;
    // 0xbb6e0f4  lock dec dword ptr [rsi+8]
    // 0xbb6e0f8  jne short 0xBB6E136                           ; -> loc_bb6e136
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6e136;
    // 0xbb6e0fa  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e0fd  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e100  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e103  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e109  lock dec dword ptr [rsi+0xC]
    // 0xbb6e10d  jne short 0xBB6E136                           ; -> loc_bb6e136
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6e136;
    // 0xbb6e10f  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e112  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e116  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e119  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e11f  jmp short 0xBB6E136                           ; -> loc_bb6e136
    goto loc_bb6e136;
loc_bb6e121:
    // 0xbb6e121  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e124  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
    // 0xbb6e12b  mov qword ptr [rbp+0x3F8],0
    *reinterpret_cast<std::uint64_t*>(FR(0x3F8)) = 0;
loc_bb6e136:
    // 0xbb6e136  mov rax,[rbp+0x3F0]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x3F0));
    // 0xbb6e13d  mov rax,[rax+0x18]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 0x18);
    // 0xbb6e141  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e144  mov [rbp+0x320],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x320)) = rax;
    // 0xbb6e14b  lea r14,[rbp+0x328]
    r14 = static_cast<std::uint64_t>(FR(0x328));
    // 0xbb6e152  mov r8,[rdi]
    r8 = *reinterpret_cast<std::uint64_t*>(rdi);
    // 0xbb6e155  mov rdx,[rax+0x170]
    rdx = *reinterpret_cast<std::uint64_t*>(rax + 0x170);
    // 0xbb6e15c  mov rcx,r14
    rcx = r14;
    // 0xbb6e15f  call 0xE86B370                                ; -> sub_e86b370
    sub_e86b370(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xbb6e164  nop
    // 0xbb6e165  mov [rbp+0x3A0],rdi
    *reinterpret_cast<std::uint64_t*>(FR(0x3A0)) = rdi;
    // 0xbb6e16c  mov rsi,[rbp+0x3F8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6e173  test rsi,rsi
    // 0xbb6e176  je short 0xBB6E1A3                            ; -> loc_bb6e1a3
    if (rsi == 0) goto loc_bb6e1a3;
    // 0xbb6e178  lock dec dword ptr [rsi+8]
    // 0xbb6e17c  jne short 0xBB6E1A3                           ; -> loc_bb6e1a3
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6e1a3;
    // 0xbb6e17e  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e181  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e184  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e187  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e18d  lock dec dword ptr [rsi+0xC]
    // 0xbb6e191  jne short 0xBB6E1A3                           ; -> loc_bb6e1a3
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6e1a3;
    // 0xbb6e193  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e196  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e19a  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e19d  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
loc_bb6e1a3:
    // 0xbb6e1a3  mov rsi,[rbp+0x320]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x320));
    // 0xbb6e1aa  lea rcx,[rbp+0x3F8]
    rcx = static_cast<std::uint64_t>(FR(0x3F8));
    // 0xbb6e1b1  xorps xmm0,xmm0
    xmm0 = _mm_setzero_ps();
    // 0xbb6e1b4  movaps [rbp+0x400],xmm0
    *reinterpret_cast<__m128*>(FR(0x400)) = xmm0;
    // 0xbb6e1bb  movaps [rbp+0x3F0],xmm0
    *reinterpret_cast<__m128*>(FR(0x3F0)) = xmm0;
    // 0xbb6e1c2  mov qword ptr [rbp+0x410],0xF
    *reinterpret_cast<std::uint64_t*>(FR(0x410)) = 0xF;
    // 0xbb6e1cd  mov qword ptr [rbp+0x418],0
    *reinterpret_cast<std::uint64_t*>(FR(0x418)) = 0;
    // 0xbb6e1d8  lea r9,[0xF5497ED]                            ; [data_f5497ed] "DiscreteIndirectCombinedLightingPass"
    r9 = native::imageBase() + 0xF5497ED;
    // 0xbb6e1df  mov edx,0x24
    edx = 0x24;
    // 0xbb6e1e4  call 0x9D6D0                                  ; -> sub_9d6d0
    sub_9d6d0_b(reinterpret_cast<const char*>(r9));
    // 0xbb6e1e9  nop
    // 0xbb6e1ea  mov rax,0x48F2445A7C85F35C
    rax = 0x48F2445A7C85F35CULL;
    // 0xbb6e1f4  mov [rbp+0x3F0],rax
    *reinterpret_cast<std::uint64_t*>(FR(0x3F0)) = rax;
    // 0xbb6e1fb  mov rdx,[rsi+0x2F8]
    rdx = *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6e202  mov r8,[rsi+0x300]
    r8 = *reinterpret_cast<std::uint64_t*>(rsi + 0x300);
    // 0xbb6e209  lea rcx,[rbp-0x50]
    rcx = static_cast<std::uint64_t>(FR(-0x50));
    // 0xbb6e20d  lea r12,[rbp+0x3F0]
    r12 = static_cast<std::uint64_t>(FR(0x3F0));
    // 0xbb6e214  mov r9,r12
    r9 = r12;
    // 0xbb6e217  call 0xC4BBA0                                 ; -> sub_c4bba0
    sub_c4bba0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    // 0xbb6e21c  nop
    // 0xbb6e21d  mov rcx,[rbp-0x50]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(-0x50));
    // 0xbb6e221  mov bl,1
    rbx = (rbx & ~0xFFULL) | 0x1ULL;
    // 0xbb6e223  cmp rcx,[rbp-0x48]
    // 0xbb6e227  je short 0xBB6E261                            ; -> loc_bb6e261
    if (rcx == *reinterpret_cast<std::uint64_t*>(FR(-0x48))) goto loc_bb6e261;
    // 0xbb6e229  mov rdx,rcx
    rdx = rcx;
    // 0xbb6e22c  sub rdx,[rsi+0x2F8]
    rdx = rdx - *reinterpret_cast<std::uint64_t*>(rsi + 0x2F8);
    // 0xbb6e233  mov rax,0xAAAAAAAAAAAAAAAB
    rax = 0xAAAAAAAAAAAAAAABULL;
    // 0xbb6e23d  imul rax,rdx
    rax = rax * rdx;
    // 0xbb6e241  add rax,[rsi+0x310]
    rax = rax + *reinterpret_cast<std::uint64_t*>(rsi + 0x310);
    // 0xbb6e248  cmp rcx,[rsi+0x300]
    // 0xbb6e24f  jne short 0xBB6E25A                           ; -> loc_bb6e25a
    if (rcx != *reinterpret_cast<std::uint64_t*>(rsi + 0x300)) goto loc_bb6e25a;
    // 0xbb6e251  cmp rax,[rsi+0x318]
    // 0xbb6e258  je short 0xBB6E261                            ; -> loc_bb6e261
    if (rax == *reinterpret_cast<std::uint64_t*>(rsi + 0x318)) goto loc_bb6e261;
loc_bb6e25a:
    // 0xbb6e25a  cmp qword ptr [rax],0
    // 0xbb6e25e  sete bl
    rbx = (rbx & ~0xFFULL) | (*reinterpret_cast<std::uint64_t*>(rax) == 0 ? 1 : 0);
loc_bb6e261:
    // 0xbb6e261  mov rax,[rbp+0x410]
    rax = *reinterpret_cast<std::uint64_t*>(FR(0x410));
    // 0xbb6e268  cmp rax,0x10
    // 0xbb6e26c  jb short 0xBB6E2A6                            ; -> loc_bb6e2a6
    if (rax < 0x10) goto loc_bb6e2a6;
    // 0xbb6e26e  mov rcx,[rbp+0x3F8]
    rcx = *reinterpret_cast<std::uint64_t*>(FR(0x3F8));
    // 0xbb6e275  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0xbb6e279  cmp rdx,0x1000
    // 0xbb6e280  jb short 0xBB6E2A1                            ; -> loc_bb6e2a1
    if (rdx >= 0x1000) {
        // 0xbb6e282  mov r8,[rcx-8]
        r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);
        // 0xbb6e286  add rcx,0xFFFFFFFFFFFFFFF8
        rcx = rcx - 8;
        // 0xbb6e28a  sub rcx,r8
        rcx = rcx - r8;
        // 0xbb6e28d  cmp rcx,0x20
        // 0xbb6e291  jae 0xBB6F786                                 ; -> sub_bb6f786
        if (rcx >= 0x20) {
            s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
            s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
            s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
            { goto L_bb6_epilogue; }
        }
        // 0xbb6e297  add rax,0x28
        rax = rax + 0x28;
        // 0xbb6e29b  mov rdx,rax
        rdx = rax;
        // 0xbb6e29e  mov rcx,r8
        rcx = r8;
    }
loc_bb6e2a1:
    // 0xbb6e2a1  call 0xE935700                                ; -> sub_e935700
    sub_e935700_b(reinterpret_cast<void*>(rcx), static_cast<std::uint64_t>(rdx));
loc_bb6e2a6:
    // 0xbb6e2a6  test bl,bl
    // 0xbb6e2a8  je 0xBB6E37E                                  ; -> loc_bb6e37e
    if ((rbx & 1) == 0) {
        s.rax = rax; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.rdi = rdi; s.rbp = rbp;
        s.r8 = r8; s.r9 = r9; s.r10 = r10; s.r11 = r11; s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.xmm6 = xmm6; s.xmm7 = xmm7; s.xmm8 = xmm8; s.xmm9 = xmm9; s.xmm10 = xmm10; s.xmm11 = xmm11;
        s.xmm12 = xmm12; s.xmm13 = xmm13; s.xmm14 = xmm14; s.xmm15 = xmm15;
        { goto L_bb6_epilogue; }
    }
loc_bb6e2ae:
    // 0xbb6e2ae  mov rsi,[rbp+0xBA8]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0xBA8));
    // 0xbb6e2b5  test rsi,rsi
    // 0xbb6e2b8  je short 0xBB6E2E5                            ; -> loc_bb6e2e5
    if (rsi == 0) goto loc_bb6e2e5;
    // 0xbb6e2ba  lock dec dword ptr [rsi+8]
    // 0xbb6e2be  jne short 0xBB6E2E5                           ; -> loc_bb6e2e5
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6e2e5;
    // 0xbb6e2c0  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e2c3  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e2c6  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e2c9  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e2cf  lock dec dword ptr [rsi+0xC]
    // 0xbb6e2d3  jne short 0xBB6E2E5                           ; -> loc_bb6e2e5
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6e2e5;
    // 0xbb6e2d5  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e2d8  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e2dc  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e2df  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
loc_bb6e2e5:
    // 0xbb6e2e5  mov rsi,[rbp+0x3D0]
    rsi = *reinterpret_cast<std::uint64_t*>(FR(0x3D0));
    // 0xbb6e2ec  test rsi,rsi
    // 0xbb6e2ef  je short 0xBB6E31C                            ; -> loc_bb6e31c
    if (rsi == 0) goto loc_bb6e31c;
    // 0xbb6e2f1  lock dec dword ptr [rsi+8]
    // 0xbb6e2f5  jne short 0xBB6E31C                           ; -> loc_bb6e31c
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto loc_bb6e31c;
    // 0xbb6e2f7  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e2fa  mov rax,[rax]
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    // 0xbb6e2fd  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e300  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[0];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
    // 0xbb6e306  lock dec dword ptr [rsi+0xC]
    // 0xbb6e30a  jne short 0xBB6E31C                           ; -> loc_bb6e31c
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto loc_bb6e31c;
    // 0xbb6e30c  mov rax,[rsi]
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    // 0xbb6e30f  mov rax,[rax+8]
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    // 0xbb6e313  mov rcx,rsi
    rcx = rsi;
    // 0xbb6e316  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        void* iface = reinterpret_cast<void*>(rcx);
        void** vtable = *reinterpret_cast<void***>(iface);
        void* fn = vtable[1];
        reinterpret_cast<void(*)(void*)>(fn)(iface);
    }
loc_bb6e31c:

    // ===== chunk c02 (0xbb6e31c..0xbb6fb16), phases in order =====
    // -- ChunkC02_RestoreXMM6_15 --
    {
    // 0xbb6e31c..0xbb6e362
    state->xmm6  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM6_Save);
    state->xmm7  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM7_Save);
    state->xmm8  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM8_Save);
    state->xmm9  = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM9_Save);
    state->xmm10 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM10_Save);
    state->xmm11 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM11_Save);
    state->xmm12 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM12_Save);
    state->xmm13 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM13_Save);
    state->xmm14 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM14_Save);
    state->xmm15 = *reinterpret_cast<const __m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_XMM15_Save);
    }

    // -- ChunkC02_ProcessPhase1 --
    {
    // 0xbb6e37e..0xbb6e496
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0) = state->xmm7;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x50) = 1;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x48) = state->r12;

    uint64_t rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_358);
    uint16_t dx = *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_362);
    uint64_t rcx = static_cast<uint64_t>(dx);
    rcx <<= 4;
    uint64_t r8 = rax;
    uint64_t r9_end = 0;

    if (dx != 0) {
        uint64_t r9 = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12DEA));
        r8 = 0;
        do {
            uint64_t r10 = *reinterpret_cast<uint64_t*>(rax + r8);
            if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == r9) {
                r8 += rax;
                goto loc_bb6e3dc;
            }
            r8 += 0x10;
        } while (rcx != r8);
        dx = 1;
        goto loc_bb6e422;
    }
loc_bb6e3dc:
    r9_end = rax + rcx;
    if (r8 < r9_end) {
        r8 -= rax;
        r8 >>= 4;
        *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8) = static_cast<uint16_t>(r8);
        *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BCA) = 1;
        uint64_t rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
        uint64_t r8_arg = state->rbp - 0x50;
        uint64_t rcx_arg = state->r14;
        sub_5679db0(reinterpret_cast<void*>(rcx_arg), reinterpret_cast<void*>(rdx_arg), reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(r9_end));  // 0xbb6e409
    }
loc_bb6e422:
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0) = state->xmm6;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x50) = 1;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x48) = state->r12;
    r8 = rax;

    if (dx != 0) {
        uint64_t rdx = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12DEB50));
        uint64_t r9 = rcx;
        r8 = rax;
        do {
            uint64_t r10 = *reinterpret_cast<uint64_t*>(r8);
            if (*reinterpret_cast<uint64_t*>(r10 + 0x28) == rdx) {
                goto loc_bb6e465;
            }
            r8 += 0x10;
            r9 -= 0x10;
        } while (r9 != 0);
        goto loc_bb6e497;
    }
loc_bb6e465:
    rcx += rax;
    if (r8 < rcx) {
        r8 -= rax;
        r8 >>= 4;
        *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8) = static_cast<uint16_t>(r8);
        *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BCA) = 1;
        uint64_t rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
        uint64_t r8_arg = state->rbp - 0x50;
        uint64_t rcx_arg = state->r14;
        sub_5679db0(reinterpret_cast<void*>(rcx_arg), reinterpret_cast<void*>(rdx_arg), reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(r9_end));  // 0xbb6e491
    }
loc_bb6e497:
    uint64_t rsi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_RSI_Saved);
    uint64_t rax_saved = *reinterpret_cast<uint64_t*>(rsi);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8) = rax_saved;

    __m128 xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BD0) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(rsi + 0x10);
    if (rax != 0) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(rax + 8));
    }
    uint64_t rcx_shared = *reinterpret_cast<uint64_t*>(rsi + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BD0) = rcx_shared;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BD8) = rax;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BE0) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BF0) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BF8) = 1;

    uint64_t rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C00;
    uint64_t rsi_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
    rax = *reinterpret_cast<uint64_t*>(rsi_local + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C00) = rax;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C08) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C18) = 0;

    uint64_t rdx_val = *reinterpret_cast<uint64_t*>(rsi_local + 0x18);
    rdx_val -= *reinterpret_cast<uint64_t*>(rsi_local + 0x10);
    rdx_val = rdx_val >> 3;
    uint64_t rax_mul = 0xCCCCCCCCCCCCCCCDULL;
    rdx_val = rdx_val * rax_mul;

    uint64_t r8_arg = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E68);
    uint64_t r9_arg = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E70);
    sub_56b8630(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_val), reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(r9_arg));  // 0xbb6e53e
    }

    // -- ChunkC02_ProcessPhase2 --
    {
    // 0xbb6e544..0xbb6e61d
    uint64_t rsi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
    uint64_t rax = *reinterpret_cast<uint64_t*>(rsi + 0x28);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C20) = rax;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C38) = 0xFF;

    uint8_t al = *reinterpret_cast<uint8_t*>(rsi + 0x40);
    if (al <= 3) {
        if (al == 0) {
            // 0xbb6e574..0xbb6e585
            uint64_t rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1068);
            rcx = *reinterpret_cast<uint64_t*>(rcx);
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28) = rcx;
        } else if (al == 1) {
            // 0xbb6e587..0xbb6e59b
            uint64_t rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1068);
            __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);
            uint64_t rcx_dest = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28;
            *reinterpret_cast<__m128*>(rcx_dest) = xmm0;
        } else if (al == 2) {
            // 0xbb6e59d..0xbb6e5de
            __m128 xmm0 = _mm_setzero_ps();
            uint64_t rcx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28;
            *reinterpret_cast<__m128*>(rcx) = xmm0;

            uint64_t rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
            rcx = *reinterpret_cast<uint64_t*>(rdx + 0x38);
            if (rcx != 0) {
                _InterlockedIncrement(reinterpret_cast<volatile long*>(rcx + 8));
            }
            rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1068);
            rdx = *reinterpret_cast<uint64_t*>(rdx);
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C28) = rdx;
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C30) = rcx;
        }
        *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C38) = al;
    }
    }

    // -- ChunkC02_ProcessPhase3 --
    {
    // 0xbb6e5e4..0xbb6e7a8
    uint8_t al;
    uint64_t rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3E0);
    uint64_t rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C50) = rax;
    __m128 xmm0 = *reinterpret_cast<__m128*>(rcx);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C40) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_320);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C58) = rax;

    uint64_t rcx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_C60;
    uint64_t rdx_arg = state->r14;
    sub_e869ff0(reinterpret_cast<void*>(rcx_arg), reinterpret_cast<void*>(rdx_arg));  // 0xbb6e618

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3A0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_CD8) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3A0) = 0;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E80);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_CE0) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E90);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_CF0) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EA0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D00) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EB0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D10) = xmm0;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D20) = state->xmm10;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D30) = state->xmm11;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D40) = state->xmm12;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D50) = state->xmm13;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D60) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D68) = rax;

    uint32_t eax = *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10AC);
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D70) = eax;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D74) = state->xmm14;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D84) = state->xmm15;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EC0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_D94) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ED0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DA4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EE0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DB4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EF0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DC4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F00);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DD4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F10);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DE4) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BB0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_DF4) = xmm0;

    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E04) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E08) = 0xF;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E0C) = 0;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E10) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E12) = 2;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E14) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E18) = 0;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E1C) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E28) = xmm0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E38) = 8;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E3C) = 0;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E44) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E48) = 8;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E4C) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E52) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5A) = 0xFF;

    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11F8);
    al = *reinterpret_cast<uint8_t*>(rcx + 0xCD0);
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5C) = al;
    al = *reinterpret_cast<uint8_t*>(rcx + 0x8C8);
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5D) = al;
    al = *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_11D0);
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E5E) = al;

    uint8_t flag = *reinterpret_cast<uint8_t*>(rcx + 0x301);
    uint64_t rdx_val = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1208);
    uint64_t r8_val = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1210);

    float val;
    if (flag == 0) {
        val = *reinterpret_cast<float*>(sub_bb6b350_chunk_c02_layout::Off_EEC8060);
    } else {
        val = *reinterpret_cast<float*>(sub_bb6b350_chunk_c02_layout::Off_EEE7C00);
    }

    uint64_t rcx_ptr = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1200);
    *reinterpret_cast<float*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E60) = val;

    state->r14 = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12DEB20));
    state->di = *reinterpret_cast<uint16_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_128C1A58));

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1028);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1048) = rax;

    rax = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12DEB10));
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1040) = rax;

    rax = *reinterpret_cast<uint64_t*>(r8_val + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1038) = rax;

    rax = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12DEB00));
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1030) = rax;

    rax = *reinterpret_cast<uint64_t*>(rdx_val + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10A0) = rax;

    rax = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12DEAF0));
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1028) = rax;

    rax = *reinterpret_cast<uint64_t*>(rcx_ptr + 8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1020) = rax;

    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1080) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070) = xmm0;
    }

    // -- ChunkC02_AllocateAndSetup --
    {
    // 0xbb6e88e..0xbb6fb16 - all locals declared up front to avoid C2362
    uint64_t rcx, rax, rdx, r8, r9;
    uint64_t rsi, rsi2;
    uint64_t rbx;
    uint64_t rdx_arg, rdx_call3, rdx4;
    uint64_t r8_arg;
    uint64_t r10, r14, r14_local, rdi, rsi_local;
    uint64_t rcx_local, rdx_val, r8_val;
    uint8_t dl;
    uint32_t ecx32, edx32, r8d32, r9d32;
    uint64_t r15_local;
    uint32_t esi32, edi32;
    __m128 xmm0, xmm1, xmm2;
    uint32_t eax32;

    // 0xbb6e88e
    rcx = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_1233E1A8));
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    edx32 = 0x20;

    // 0xbb6e8a1: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1] of data_1233E1A8)
    {
        chunk_alloc_v1_fn fn = reinterpret_cast<chunk_alloc_v1_fn>(rax);
        rsi = reinterpret_cast<uint64_t>(fn(reinterpret_cast<void*>(rcx), edx32));
    }

    if (rsi == 0) {
        goto error_bb6f756;
    }

loc_bb6e8b4:
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070) = rsi;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1080) = 0x17;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1088) = 0x1F;
    *reinterpret_cast<__m128*>(rsi) = state->xmm8;
    *reinterpret_cast<uint64_t*>(rsi + 0xF) = 0x6573616850676E69ULL;
    *reinterpret_cast<uint8_t*>(rsi + 0x17) = 0;

    rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB8;
    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FC0) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB0) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FD0) = 0xF;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FD8) = 0;

    r9 = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_F5B3C06);
    edx32 = 0x12;
    sub_9d6d0(reinterpret_cast<void*>(rcx_local), edx32, r9);  // 0xbb6e921

    rax = 0xE89E70E07041FE97ULL;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB0) = rax;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1080);
    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1088) < 0x10) {
        rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070;
    } else {
        rcx_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070);
    }
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FE0) = rcx_local;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FE8) = rax;

    rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20;
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_FE0;
    sub_568ad40(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6e973

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20);
    xmm1 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F30);
    *reinterpret_cast<__m128*>(state->rbp - 0x40) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp - 0x50) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F30) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F38) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20) = 0;

    rsi_local = state->rbp - 0x30;
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
    rcx_local = rsi_local;
    sub_bc2be20(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6e9ba

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) = 0;

    rcx = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_1233E1A8));
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    edx32 = 0x130;

    // 0xbb6e9de: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1] of data_1233E1A8)
    {
        chunk_alloc_v1_fn fn2 = reinterpret_cast<chunk_alloc_v1_fn>(rax);
        rsi2 = reinterpret_cast<uint64_t>(fn2(reinterpret_cast<void*>(rcx), edx32));
    }

    if (rsi2 == 0) {
        goto error_bb6f766;
    }

loc_bb6e9f1:
    rbx = rsi2;
    rax = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_F43FA40);
    *reinterpret_cast<uint64_t*>(rbx) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E80);
    *reinterpret_cast<__m128*>(rbx + 8) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_E90);
    *reinterpret_cast<__m128*>(rbx + 0x18) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EA0);
    *reinterpret_cast<__m128*>(rbx + 0x28) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EB0);
    *reinterpret_cast<__m128*>(rbx + 0x38) = xmm0;
    *reinterpret_cast<__m128*>(rbx + 0x48) = state->xmm10;
    *reinterpret_cast<__m128*>(rbx + 0x58) = state->xmm11;
    *reinterpret_cast<__m128*>(rbx + 0x68) = state->xmm12;
    *reinterpret_cast<__m128*>(rbx + 0x78) = state->xmm13;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098);
    *reinterpret_cast<uint64_t*>(rbx + 0x88) = rax;
    *reinterpret_cast<uint64_t*>(rbx + 0x90) = rax;
    eax32 = *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10AC);
    *reinterpret_cast<uint32_t*>(rbx + 0x98) = eax32;
    *reinterpret_cast<__m128*>(rbx + 0x9C) = state->xmm14;
    *reinterpret_cast<__m128*>(rbx + 0xAC) = state->xmm15;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EC0);
    *reinterpret_cast<__m128*>(rbx + 0xBC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ED0);
    *reinterpret_cast<__m128*>(rbx + 0xCC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EE0);
    *reinterpret_cast<__m128*>(rbx + 0xDC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_EF0);
    *reinterpret_cast<__m128*>(rbx + 0xEC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F00);
    *reinterpret_cast<__m128*>(rbx + 0xFC) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F10);
    *reinterpret_cast<__m128*>(rbx + 0x10C) = xmm0;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_BB0);
    *reinterpret_cast<__m128*>(rbx + 0x11C) = xmm0;

    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) != 0) {
        goto loc_bb6f6e0;
    }

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) = rbx;

    rcx_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF0;
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070;
    sub_76a8a0(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6eaf1

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF0);
    rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF8);
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1010);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1010) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF8) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FA0) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F80) = rdx;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F78) = rax;

    r10 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1218);
    r8 = r10 + 0x30;
    r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B58) = r9;
    xmm0 = *reinterpret_cast<__m128*>(r8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B48) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1060);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B60) = xmm0;
    r8 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B70) = r8;

    xmm0 = *reinterpret_cast<__m128*>(r10);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B78) = xmm0;
    r8 = *reinterpret_cast<uint64_t*>(r10 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B88) = r8;

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F90) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F98) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F80) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1248);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9A8) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_998) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_988) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1240);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9D8) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9C8) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9B8) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1238);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A08) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9F8) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_9E8) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1230);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A38) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A28) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A18) = xmm0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1228);
    xmm0 = *reinterpret_cast<__m128*>(r8);
    xmm1 = *reinterpret_cast<__m128*>(r8 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(r8 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A68) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A58) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A48) = xmm0;

    r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3E8);
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A88) = r8;
    xmm0 = *reinterpret_cast<__m128*>(r9);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A78) = xmm0;

    r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1220);
    r8 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AA0) = r8;
    xmm0 = *reinterpret_cast<__m128*>(r9);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_A90) = xmm0;

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AA8) = state->r14;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AB0) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AB4) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AB8) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1048);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AC0) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ACA) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1040);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AD0) = r8;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AD8) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_ADC) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AE0) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1038);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AE8) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AF2) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1030);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_AF8) = r8;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B00) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B04) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B08) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10A0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B10) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B1A) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1028);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B20) = r8;
    *reinterpret_cast<uint16_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B28) = state->di;
    *reinterpret_cast<uint32_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B2C) = 0;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B30) = 0;

    r8 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1020);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B38) = r8;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_B42) = 0;

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_980) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960) = rdx;
    rdx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1000);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F88) = rdx;
    xmm0 = *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1000);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_968) = xmm0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978) = rcx;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1008) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_958) = rax;

    xmm0 = *reinterpret_cast<__m128*>(state->rbp - 0x50);
    xmm1 = *reinterpret_cast<__m128*>(state->rbp - 0x40);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_400) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0) = xmm0;

    *reinterpret_cast<uint64_t*>(state->rbp - 0x40) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp - 0x38) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp - 0x50) = 0;

    rbx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_410;
    rcx_local = rbx;
    rdx_arg = state->rsi;
    sub_bc2be20(reinterpret_cast<void*>(rcx_local), reinterpret_cast<void*>(rdx_arg));  // 0xbb6ee17

    // 0xbb6ee24..0xbb6f118
    rdi = state->rbp + sub_bb6b350_chunk_c02_layout::Off_B60;
    rsi_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_6B0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6E8) = 0;

    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8);
    if (rcx == 0) {
        goto loc_bb6ee98;
    }

    r14_local = state->rbp + 0x270;
    if (rcx == r14_local) {
        // 0xbb6ee57..0xbb6ee8d
        rax = *reinterpret_cast<uint64_t*>(rcx);
        rax = *reinterpret_cast<uint64_t*>(rax + 8);
        rdx_call3 = rsi_local;
        // 0xbb6ee61: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1])
        {
            chunk_alloc_ptr_fn fn3 = reinterpret_cast<chunk_alloc_ptr_fn>(rax);
            rsi2 = reinterpret_cast<uint64_t>(fn3(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_call3)));
            *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6E8) = rsi2;
        }

        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8);
        if (rcx == 0) {
            goto loc_bb6ee98;
        }
        if (rcx != r14_local) {
            dl = 1;
            rax = *reinterpret_cast<uint64_t*>(rcx);
            rax = *reinterpret_cast<uint64_t*>(rax + 0x20);
            // 0xbb6ee87: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[4])
            {
                chunk_alloc_v4_fn fn4 = reinterpret_cast<chunk_alloc_v4_fn>(rax);
                rdx4 = (rdx_call3 & 0xFFFFFFFFFFFFFF00ULL) | static_cast<uint64_t>(dl);
                reinterpret_cast<uint64_t>(fn4(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx4)));
            }
        }
        *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2A8) = 0;
    } else {
        *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6E8) = rcx;
    }

loc_bb6ee98:
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_718) = 0;
    xmm0 = *reinterpret_cast<__m128*>(state->r13 - 0x28);
    xmm1 = *reinterpret_cast<__m128*>(state->r13 - 0x18);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8) = xmm0;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_708) = xmm1;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_970) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_958);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F0) = rax;

    xmm0 = *reinterpret_cast<__m128*>(state->r13);
    xmm1 = *reinterpret_cast<__m128*>(state->r13 + 0x10);
    xmm2 = *reinterpret_cast<__m128*>(state->r13 + 0x20);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_740) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_730) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_720) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x1B8);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x1A8);
    xmm2 = *reinterpret_cast<__m128*>(state->r15 - 0x198);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_770) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_760) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_750) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r13 + 0x60);
    xmm1 = *reinterpret_cast<__m128*>(state->r13 + 0x70);
    xmm2 = *reinterpret_cast<__m128*>(state->r13 + 0x80);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7A0) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_790) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_780) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x158);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x148);
    xmm2 = *reinterpret_cast<__m128*>(state->r15 - 0x138);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7D0) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7C0) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7B0) = xmm0;

    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x128);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x118);
    xmm2 = *reinterpret_cast<__m128*>(state->r15 - 0x108);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_800) = xmm2;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7F0) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7E0) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0xE8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_820) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xF8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_810) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0xD0);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_838) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xE0);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_828) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0xA8);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_860) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xC8);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0xB8);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_850) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_840) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x80);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_888) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0xA0);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x90);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_878) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_868) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x58);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8B0) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x78);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x68);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8A0) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_890) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x30);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8D8) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x50);
    xmm1 = *reinterpret_cast<__m128*>(state->r15 - 0x40);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8C8) = xmm1;
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8B8) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(state->r15 - 0x18);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8F0) = rax;
    xmm0 = *reinterpret_cast<__m128*>(state->r15 - 0x28);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8E0) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_908) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rdi);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_8F8) = xmm0;

    rax = *reinterpret_cast<uint64_t*>(rdi + 0x28);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_920) = rax;
    xmm0 = *reinterpret_cast<__m128*>(rdi + 0x18);
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_910) = xmm0;

    // 0xbb6f0cf
    rcx = *reinterpret_cast<uint64_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_1233E1A8));
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    edx32 = 0x348;

    // 0xbb6f0dd: call qword ptr [0xF99FFA0] -> call RAX directly (vtable[1] of data_1233E1A8)
    {
        chunk_alloc_v1_fn fn5 = reinterpret_cast<chunk_alloc_v1_fn>(rax);
        r14 = reinterpret_cast<uint64_t>(fn5(reinterpret_cast<void*>(rcx), edx32));
    }

    if (r14 == 0) {
        goto error_bb6f776;
    }

loc_bb6f0f5:
    rax = 0x100000001ULL;
    *reinterpret_cast<uint64_t*>(r14 + 8) = rax;
    rax = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_F0E9ED0);
    *reinterpret_cast<uint64_t*>(r14) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098) = r14;
    r14 = r14 + 0x10;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_400);
    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_408) < 0x10) {
        // r12 stays as already loaded
    } else {
        state->r12 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0);
    }

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F50) = state->r12;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F58) = rax;

    r8_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_F50;
    rcx = r14;
    rdx = state->rsi;
    r9 = rbx;
    sub_bc2c040(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8_arg), reinterpret_cast<void*>(r9));  // 0xbb6f14e

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1050) = r14;
    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1098);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1058) = rax;

    rdi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    rdx = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    if (rdx != *reinterpret_cast<uint64_t*>(rdi + 0x18)) {
        *reinterpret_cast<uint64_t*>(rdx) = r14;
        *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
        *reinterpret_cast<uint64_t*>(rdi + 0x10) += 0x10;
    }

loc_bb6f198:
    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_910;
    *reinterpret_cast<uint8_t*>(rdi + 0x60) = 1;
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    rax = *reinterpret_cast<uint64_t*>(rax - 0x10);
    *reinterpret_cast<uint64_t*>(rdi + 0x58) = rax;

    rcx = rdi;
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1b2

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_8F8;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1c6

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_8E0;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_568c420(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1da

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_8B8;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f1ee

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_890;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f202

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_868;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f20f

    rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_840;
    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f223

    rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f22a

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_838) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_828;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f247
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_820) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_810;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_56939c0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f25d
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_808) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_7E0;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f27a
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7D8) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_7B0;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f297
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_7A8) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_780;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f2b4
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_778) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_750;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f2d1
    }

    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_748) == 1) {
        rdx_arg = state->rbp + sub_bb6b350_chunk_c02_layout::Off_720;
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
        sub_5693a80(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx_arg));  // 0xbb6f2ee
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    rbx = *reinterpret_cast<uint64_t*>(rax + 0x58);
    rax = rbx + 8;
    if (rax != state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F0) {
        rsi_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_708);
        if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_710) < 0x10) {
            r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8);
        } else {
            r9 = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8);
        }

        rdi = rbx + 0x10;
        rax = *reinterpret_cast<uint64_t*>(rbx + 0x28);
        if (rsi_local > rax) {
            rcx = rdi;
            rdx = rsi_local;
            sub_9d6d0(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx), r9);  // 0xbb6f3a3
        } else {
            if (*reinterpret_cast<uint64_t*>(rbx + 0x28) < 0x10) {
                rdi = *reinterpret_cast<uint64_t*>(rbx + 0x10);
            }
        }

        *reinterpret_cast<uint64_t*>(rbx + 0x20) = rsi_local;
        rcx = rdi;
        rdx = r9;
        r8 = rsi_local;
        sub_eec6de0_b(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0xbb6f3c2
        *reinterpret_cast<uint8_t*>(rdi + rsi_local) = 0;
    }

loc_bb6f3cb:
    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F0);
    *reinterpret_cast<uint64_t*>(rbx + 8) = rax;
    *reinterpret_cast<uint64_t*>(rbx + 0x30) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    *reinterpret_cast<uint64_t*>(rax + 0x58) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_710);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f42d
    }

    // 0xbb6f432..0xbb6f502
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_708) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_710) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_6F8) = 0;

    rcx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0;
    sub_bc2bca0(reinterpret_cast<void*>(rcx));  // 0xbb6f456

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f49b
    }

    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_970) = 0;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_978) = 0xF;
    *reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_960) = 0;

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F98);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F80);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f4fd
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1010);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FF8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f542
    }

    rcx = state->rbp - 0x50;
    sub_bc2bca0(reinterpret_cast<void*>(rcx));  // 0xbb6f54b

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F38);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_F20);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f590
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FD0);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_FB8);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f5d5
    }

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1088);
    if (rax >= 0x10) {
        rcx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_1070);
        rdx = rax + 1;
        if (rdx >= 0x1000) {
            r8 = *reinterpret_cast<uint64_t*>(rcx - 8);
            rcx = rcx - 8;
            rcx = rcx - r8;
            if (rcx >= 0x20) {
                goto error_bb6f786;
            }
        }
        rax += 0x28;
        rdx = rax;
        rcx = r8;
        sub_e935700_b(reinterpret_cast<void*>(rcx), rdx);  // 0xbb6f61a
    }

    // 0xbb6f61f..0xbb6f6cb
    if (*reinterpret_cast<uint8_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C38) == 3) {
        rsi_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C30);
        if (rsi_local != 0) {
            _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 8));
            if (*reinterpret_cast<volatile long*>(rsi_local + 8) == 0) {
                rax = *reinterpret_cast<uint64_t*>(rsi_local);
                rax = *reinterpret_cast<uint64_t*>(rax);
                rcx = rsi_local;
                {
                    chunk_release_fn fn6 = reinterpret_cast<chunk_release_fn>(rax);
                    fn6(reinterpret_cast<void*>(rcx));  // 0xbb6f643
                }
                _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 0xC));
                if (*reinterpret_cast<volatile long*>(rsi_local + 0xC) == 0) {
                    rax = *reinterpret_cast<uint64_t*>(rsi_local);
                    rax = *reinterpret_cast<uint64_t*>(rax + 8);
                    rcx = rsi_local;
                    {
                        chunk_release_fn fn7 = reinterpret_cast<chunk_release_fn>(rax);
                        fn7(reinterpret_cast<void*>(rcx));  // 0xbb6f659
                    }
                }
            }
        }
    }

    rdi = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C08);
    if (rdi != 0) {
        rbx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_C10);

        while (rdi != rbx) {
            if (*reinterpret_cast<uint8_t*>(rdi + 0x18) == 2) {
                rsi_local = *reinterpret_cast<uint64_t*>(rdi + 8);
                if (rsi_local != 0) {
                    _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 8));
                    if (*reinterpret_cast<volatile long*>(rsi_local + 8) == 0) {
                        rax = *reinterpret_cast<uint64_t*>(rsi_local);
                        rax = *reinterpret_cast<uint64_t*>(rax);
                        rcx = rsi_local;
                        {
                            chunk_release_fn fn8 = reinterpret_cast<chunk_release_fn>(rax);
                            fn8(reinterpret_cast<void*>(rcx));  // 0xbb6f6a7
                        }
                        _InterlockedDecrement(reinterpret_cast<volatile long*>(rsi_local + 0xC));
                        if (*reinterpret_cast<volatile long*>(rsi_local + 0xC) == 0) {
                            rax = *reinterpret_cast<uint64_t*>(rsi_local);
                            rax = *reinterpret_cast<uint64_t*>(rax + 8);
                            rcx = rsi_local;
                            {
                                chunk_release_fn fn9 = reinterpret_cast<chunk_release_fn>(rax);
                                fn9(reinterpret_cast<void*>(rcx));  // 0xbb6f6bd
                            }
                        }
                    }
                }
            }
            rdi += 0x28;
        }
    }

    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->r15) = xmm0;
    *reinterpret_cast<uint64_t*>(state->r15 + 0x10) = 0;

    rcx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_BC8;
    goto L_bb6bbac;  // 0xbb6f6db - jump to chunk c01
    return 0;

loc_bb6f6e0:
    sub_78ed0();  // 0xbb6f6e5

    sub_9bc830(0x40);  // 0xbb6f6eb
    goto L_bb6b6be;   // 0xbb6f6f1

    sub_9bc830(0x20);  // 0xbb6f6fb
    goto L_bb6bfb6;   // 0xbb6f701

    sub_9bc830(0x130);  // 0xbb6f70b
    goto L_bb6c0f8;   // 0xbb6f711

    sub_9bc830(0x348);  // 0xbb6f71b
    goto L_bb6c58d;   // 0xbb6f721

    sub_9bc830(0x20);  // 0xbb6f72b
    goto L_bb6d255;   // 0xbb6f731

    sub_9bc830(0x130);  // 0xbb6f73b
    goto L_bb6d397;   // 0xbb6f741

    sub_9bc830(0x348);  // 0xbb6f74b
    goto L_bb6dacb;   // 0xbb6f751

error_bb6f756:
    sub_9bc830(0x20);  // 0xbb6f75b
    goto loc_bb6e8b4; // 0xbb6f761

error_bb6f766:
    sub_9bc830(0x130);  // 0xbb6f76b
    goto loc_bb6e9f1; // 0xbb6f771

error_bb6f776:
    sub_9bc830(0x348);  // 0xbb6f77b
    goto loc_bb6f0f5; // 0xbb6f781

error_bb6f786:
    // 0xbb6f786..0xbb6f7bb
    *reinterpret_cast<uint64_t*>(state->rbp + 0x20) = 0;
    ecx32 = 0; edx32 = 0; r8d32 = 0; r9d32 = 0;
    native::gameData<void(*)(void*,void*,void*,void*)>(0xF9A8C78)(nullptr, nullptr, nullptr, nullptr);  // 0xbb6f799

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAB0);
    sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0xbb6f7a6

    if (*reinterpret_cast<int32_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAB0)) != 0xFFFFFFFF) {
        goto L_bb6b4e9;  // 0xbb6f7b2
    }

    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2B0) = xmm0;
    rax = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_F55C679);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2E0) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2E8) = 0x1F;

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAA0);
    rdx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2E0;
    r8 = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2B0;
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0xbb6f7f0

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAB0);
    sub_e938d70(reinterpret_cast<void*>(rcx));  // 0xbb6f7fd

    rbx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    goto L_bb6b4e9;  // 0xbb6f809

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAC8);
    sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0xbb6f815
    if (*reinterpret_cast<int32_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAC8)) != 0xFFFFFFFF) {
        goto L_bb6b568;  // 0xbb6f821
    }

    xmm0 = _mm_setzero_ps();
    *reinterpret_cast<__m128*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2C0) = xmm0;
    rax = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_F549160);
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2F0) = rax;
    *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_2F8) = 0x26;

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAB8);
    rdx = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2F0;
    r8 = state->rbp + sub_bb6b350_chunk_c02_layout::Off_2C0;
    sub_5668ac0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0xbb6f85f

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAC8);
    sub_e938d70(reinterpret_cast<void*>(rcx));  // 0xbb6f86c

    rbx = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_10B0);
    goto L_bb6b568;  // 0xbb6f878

    rcx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAD8);
    sub_e938cb0(reinterpret_cast<void*>(rcx));  // 0xbb6f884
    if (*reinterpret_cast<int32_t*>((native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_12ADEAD8)) != 0xFFFFFFFF) {
        goto L_bb6b646;  // 0xbb6f890
    }

    esi32 = static_cast<uint32_t>(state->rdi);
    rdx = (native::imageBase() + sub_bb6b350_chunk_c02_layout::Off_F7E41CA);
    r15_local = state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0;
    rcx = r15_local;
    sub_79580(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));  // 0xbb6f8a9

    rax = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_400);
    if (*reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_408) < 0x10) {
        // r15_local stays as already loaded
    } else {
        r15_local = *reinterpret_cast<uint64_t*>(state->rbp + sub_bb6b350_chunk_c02_layout::Off_3F0);
    }
    // Falls into feature flag checks below (in c03/c04 range)
    }

    // ===== chunk c03 (0xbb6fb16..0xbb7047a) =====
    rax = state->rax; rdx = state->rdx; r12 = state->r12; r15 = state->r15;
    eax32 = state->eax;
    // 0xbb6fb16..0xbb6fb23
    L_bb6fb16:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb70179;

    // 0xbb6fb28..0xbb6fb3b
    L_bb6fb28:
    rcx = native::imageBase() + kData_12ADEB38;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB38) != 0xFFFFFFFFu)
        goto L_bb6b861;

    // 0xbb6fb41..0xbb6fb57
    L_bb6fb41:
    rdx = native::imageBase() + kStr_NormalsAndDepthLighting;
    r12 = rbp + 0x3F0;
    rcx = r12;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fb58..0xbb6fb69
    L_bb6fb58:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fb70..0xbb6fb73
    L_bb6fb70:
    if (rdx == 0)
        goto L_bb6fd55;

    // 0xbb6fb79..0xbb6fb82
    L_bb6fb79:
    eax32 = static_cast<uint32_t>(rdx);
    eax32 &= 3;
    rax = eax32;
    if (rdx >= 4)
        goto L_bb701cd;

    // 0xbb6fb88..0xbb6fb95
    L_bb6fb88:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb70229;

    // 0xbb6fb9a..0xbb6fbad
    L_bb6fb9a:
    rcx = native::imageBase() + kData_12ADEB48;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB48) != 0xFFFFFFFFu)
        goto L_bb6b886;

    // 0xbb6fbb3..0xbb6fbc9
    L_bb6fbb3:
    rdx = native::imageBase() + kStr_SceneResolutionAndRecipResolution;
    r12 = rbp + 0x3F0;
    rcx = r12;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fbca..0xbb6fbe2
    L_bb6fbca:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fbe2..0xbb6fbe5
    L_bb6fbe2:
    if (rdx == 0)
        goto L_bb6fd64;

    // 0xbb6fbeb..0xbb6fbf4
    L_bb6fbeb:
    eax32 = static_cast<uint32_t>(rdx);
    eax32 &= 3;
    rax = eax32;
    if (rdx >= 4)
        goto L_bb7027d;

    // 0xbb6fbfa..0xbb6fc07
    L_bb6fbfa:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb702d9;

    // 0xbb6fc0c..0xbb6fc1f
    L_bb6fc0c:
    rcx = native::imageBase() + kData_12ADEB58;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB58) != 0xFFFFFFFFu)
        goto L_bb6b8ab;

    // 0xbb6fc25..0xbb6fc3b
    L_bb6fc25:
    rdx = native::imageBase() + kStr_DownsampleResolutionAndRecipResolution;
    r12 = rbp + 0x3F0;
    rcx = r12;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fc3c..0xbb6fc54
    L_bb6fc3c:
    rdx = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        r12 = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fc54..0xbb6fc57
    L_bb6fc54:
    if (rdx == 0)
        goto L_bb6fd73;

    // 0xbb6fc5d..0xbb6fc62
    L_bb6fc5d:
    eax32 = static_cast<uint32_t>(rdx);
    eax32 &= 3;
    rax = eax32;
    if (rdx >= 4)
        goto L_bb7032d;

    // 0xbb6fc6c..0xbb6fc76
    L_bb6fc6c:
    rcx = kFnvOffset;
    r8 = 0;
    goto L_bb70389;

    // 0xbb6fc7e..0xbb6fc91
    L_bb6fc7e:
    rcx = native::imageBase() + kData_12ADEB68;
    sub_e938cb0_fn(reinterpret_cast<void*>(rcx));
    if (*reinterpret_cast<uint32_t*>(native::imageBase() + kData_12ADEB68) != 0xFFFFFFFFu)
        goto L_bb6b945;

    // 0xbb6fc97..0xbb6fcae
    L_bb6fc97:
    rdx = native::imageBase() + kStr_CausticsParameters;
    rsi = rbp + 0x3F0;
    rcx = rsi;
    sub_79580_fn(reinterpret_cast<void*>(rcx), reinterpret_cast<const char*>(rdx));

    // 0xbb6fcae..0xbb6fcc6
    L_bb6fcae:
    r8 = *reinterpret_cast<uintptr_t*>(rbp + 0x400);
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x408) >= 0x10)
        rsi = *reinterpret_cast<uintptr_t*>(rbp + 0x3F0);

    // 0xbb6fcc6..0xbb6fcc9
    L_bb6fcc6:
    if (r8 == 0)
        goto L_bb6fd82;

    // 0xbb6fccf..0xbb6fcdd
    L_bb6fccf:
    eax32 = static_cast<uint32_t>(r8);
    eax32 &= 3;
    rax = eax32;
    rcx = kFnvPrime;
    if (r8 >= 4)
        goto L_bb703dd;

    // 0xbb6fce9..0xbb6fcf6
    L_bb6fce9:
    rdx = kFnvOffset;
    r9 = 0;
    goto L_bb7042f;

    // 0xbb6fd91..0xbb6fd9f
    L_bb6fd91:
    rdx &= 0xFFFFFFFFFFFFFFF8ULL;
    rcx = kFnvOffset;
    r8 = kFnvPrime;

    // 0xbb6fda9..0xbb6fe10 (8-byte unrolled loop)
    L_bb6fda9:
    r9 = (*reinterpret_cast<const uint8_t*>(r15)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 1)) ^ r9;
    rcx *= r8;
    r9 = (*reinterpret_cast<const uint8_t*>(r15 + 2)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 3)) ^ r9;
    rcx *= r8;
    r9 = (*reinterpret_cast<const uint8_t*>(r15 + 4)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 5)) ^ r9;
    rcx *= r8;
    r9 = (*reinterpret_cast<const uint8_t*>(r15 + 6)) ^ rcx;
    r9 *= r8;
    rcx = (*reinterpret_cast<const uint8_t*>(r15 + 7)) ^ r9;
    rcx *= r8;
    r15 += 8;
    rdx -= 8;
    if (rdx != 0)
        goto L_bb6fda9;

    // 0xbb6fe12..0xbb6fe17
    L_bb6fe12:
    if (rax == 0)
        goto L_bb6fe37;

    // 0xbb6fe17..0xbb6fe22
    L_bb6fe17:
    rdx = 0;
    r8 = kFnvPrime;

    // 0xbb6fe23..0xbb6fe35 (byte loop)
    L_bb6fe23:
    rcx *= r8;
    r9 = *reinterpret_cast<const uint8_t*>(r15 + rdx);
    rcx ^= r9;
    rdx += 1;
    if (rax != rdx)
        goto L_bb6fe23;

    // 0xbb6fe37..0xbb6fe5f
    L_bb6fe37:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEAD0) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEAD8;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b646;

    // 0xbb6fe64..0xbb6fe75
    L_bb6fe64:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb6fe7f..0xbb6feb9 (4-byte loop)
    L_bb6fe7f:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb6fe7f;

    // 0xbb6febb..0xbb6fecf
    L_bb6febb:
    if (rax == 0)
        goto L_bb6fee9;

    // 0xbb6fec0..0xbb6fecf
    L_bb6fec0:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb6fed2..0xbb6fee7 (byte loop)
    L_bb6fed2:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb6fed2;

    // 0xbb6fee9..0xbb6ff0b
    L_bb6fee9:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEAE0) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEAE8;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b7a1;

    // 0xbb6ff0d..0xbb6ff27
    L_bb6ff0d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb6ff28..0xbb6ff67 (4-byte loop)
    L_bb6ff28:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb6ff28;

    // 0xbb6ff69..0xbb6ff7d
    L_bb6ff69:
    if (rax == 0)
        goto L_bb6ff92;

    // 0xbb6ff6b..0xbb6ff7d
    L_bb6ff6b:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb6ff7f..0xbb6ff90 (byte loop)
    L_bb6ff7f:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb6ff7f;

    // 0xbb6ff92..0xbb6ffb4
    L_bb6ff92:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEAF0) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEAF8;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b7cd;

    // 0xbb6ffbd..0xbb6ffd7
    L_bb6ffbd:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb6ffd8..0xbb70017 (4-byte loop)
    L_bb6ffd8:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb6ffd8;

    // 0xbb70019..0xbb7002d
    L_bb70019:
    if (rax == 0)
        goto L_bb70042;

    // 0xbb7001b..0xbb7002d
    L_bb7001b:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7002f..0xbb70040 (byte loop)
    L_bb7002f:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7002f;

    // 0xbb70042..0xbb70064
    L_bb70042:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB00) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB08;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b7f2;

    // 0xbb7006d..0xbb70087
    L_bb7006d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70088..0xbb700c7 (4-byte loop)
    L_bb70088:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70088;

    // 0xbb700c9..0xbb700dd
    L_bb700c9:
    if (rax == 0)
        goto L_bb700f2;

    // 0xbb700cb..0xbb700dd
    L_bb700cb:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb700df..0xbb700f0 (byte loop)
    L_bb700df:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb700df;

    // 0xbb700f2..0xbb70114
    L_bb700f2:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB10) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB18;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b817;

    // 0xbb7011d..0xbb70137
    L_bb7011d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70138..0xbb70177 (4-byte loop)
    L_bb70138:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70138;

    // 0xbb70179..0xbb7018a (byte loop tail for chunk entry)
    L_bb70179:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7018b..0xbb701a0 (byte loop)
    L_bb7018b:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7018b;

    // 0xbb701a2..0xbb701c4
    L_bb701a2:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB20) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB28;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b83c;

    // 0xbb701cd..0xbb701e7
    L_bb701cd:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb701e8..0xbb70227 (4-byte loop)
    L_bb701e8:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb701e8;

    // 0xbb70224..0xbb70227
    L_bb70224:
    if (rax == 0)
        goto L_bb70252;

    // 0xbb70229..0xbb7023a
    L_bb70229:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7023b..0xbb70250 (byte loop)
    L_bb7023b:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7023b;

    // 0xbb70252..0xbb70274
    L_bb70252:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB30) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB38;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b861;

    // 0xbb7027d..0xbb70297
    L_bb7027d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70298..0xbb702d7 (4-byte loop)
    L_bb70298:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70298;

    // 0xbb702d4..0xbb702d7
    L_bb702d4:
    if (rax == 0)
        goto L_bb70302;

    // 0xbb702d9..0xbb702ea
    L_bb702d9:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb702eb..0xbb70300 (byte loop)
    L_bb702eb:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb702eb;

    // 0xbb70302..0xbb70324
    L_bb70302:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB40) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB48;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b886;

    // 0xbb7032d..0xbb70347
    L_bb7032d:
    rdx &= 0xFFFFFFFFFFFFFFFCULL;
    rcx = kFnvOffset;
    r8 = 0;
    r9 = kFnvPrime;

    // 0xbb70348..0xbb70387 (4-byte loop)
    L_bb70348:
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 1);
    rcx ^= r10;
    rcx *= r9;
    r10 = *reinterpret_cast<const uint8_t*>(r12 + r8 + 2);
    r10 ^= rcx;
    r10 *= r9;
    rcx = *reinterpret_cast<const uint8_t*>(r12 + r8 + 3);
    rcx ^= r10;
    rcx *= r9;
    r8 += 4;
    if (rdx != r8)
        goto L_bb70348;

    // 0xbb70384..0xbb70387
    L_bb70384:
    if (rax == 0)
        goto L_bb703b2;

    // 0xbb70389..0xbb7039a
    L_bb70389:
    r12 += r8;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = rcx;

    // 0xbb7039b..0xbb703b0 (byte loop)
    L_bb7039b:
    rcx = *reinterpret_cast<const uint8_t*>(r12 + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb7039b;

    // 0xbb703b2..0xbb703d4
    L_bb703b2:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB50) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB58;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    rdi = rsi;
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b8ab;

    // 0xbb703dd..0xbb703ec
    L_bb703dd:
    r8 &= 0xFFFFFFFFFFFFFFFCULL;
    rdx = kFnvOffset;
    r9 = 0;

    // 0xbb703ee..0xbb7042a (4-byte loop, rsi-based)
    L_bb703ee:
    r10 = *reinterpret_cast<const uint8_t*>(rsi + r9);
    r10 ^= rdx;
    r10 *= rcx;
    rdx = *reinterpret_cast<const uint8_t*>(rsi + r9 + 1);
    rdx ^= r10;
    rdx *= rcx;
    r10 = *reinterpret_cast<const uint8_t*>(rsi + r9 + 2);
    r10 ^= rdx;
    r10 *= rcx;
    rdx = *reinterpret_cast<const uint8_t*>(rsi + r9 + 3);
    rdx ^= r10;
    rdx *= rcx;
    r9 += 4;
    if (r8 != r9)
        goto L_bb703ee;

    // 0xbb7042a..0xbb7042d
    L_bb7042a:
    if (rax == 0)
        goto L_bb7044f;

    // 0xbb7042f..0xbb70440
    L_bb7042f:
    rsi += r9;
    rdx = 0;
    r8 = kFnvPrime;
    r9 = 0;

    // 0xbb70441..0xbb7044e (byte loop)
    L_bb70441:
    rcx = *reinterpret_cast<const uint8_t*>(rsi + rdx);
    rcx ^= r9;
    rcx *= r8;
    rdx += 1;
    r9 = rcx;
    if (rax != rdx)
        goto L_bb70441;

    // 0xbb7044f..0xbb70475
    L_bb7044f:
    *reinterpret_cast<uint64_t*>(native::imageBase() + kData_12ADEB60) = rcx;
    r12 = rbp + 0x3F0;
    sub_73150_fn(reinterpret_cast<void*>(r12));
    rcx = native::imageBase() + kData_12ADEB68;
    sub_e938d70_fn(reinterpret_cast<void*>(rcx));
    rbx = reinterpret_cast<uintptr_t>(*reinterpret_cast<void**>(rbp + 0x10B0));
    // Chain D: 0xbb7046e mov r14, [rbp+0x11F8]; 0xbb70475 jmp 0xBB6B945
    // No "mov edi, esi" in this chain - rdi is not modified here
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x11F8);
    goto L_bb6b945;

    // Size==0 paths
    // 0xbb6fd55
    L_bb6fd55:
    rcx = kFnvOffset;
    goto L_bb70252;

    // 0xbb6fd64
    L_bb6fd64:
    rcx = kFnvOffset;
    goto L_bb70302;

    // 0xbb6fd73
    L_bb6fd73:
    rcx = kFnvOffset;
    goto L_bb703b2;

    // 0xbb6fd82
    L_bb6fd82:
    rdx = kFnvOffset;
    goto L_bb7044f;

    // Exit labels
    L_bb6b646:
    { rax = 0xbb6b646ULL; goto L_bb6_epilogue; }
    L_bb6b7a1:
    { rax = 0xbb6b7a1ULL; goto L_bb6_epilogue; }
    L_bb6b7cd:
    { rax = 0xbb6b7cdULL; goto L_bb6_epilogue; }
    L_bb6b7f2:
    { rax = 0xbb6b7f2ULL; goto L_bb6_epilogue; }
    L_bb6b817:
    { rax = 0xbb6b817ULL; goto L_bb6_epilogue; }
    L_bb6b83c:
    { rax = 0xbb6b83cULL; goto L_bb6_epilogue; }
    L_bb6b861:
    { rax = 0xbb6b861ULL; goto L_bb6_epilogue; }
    L_bb6b886:
    { rax = 0xbb6b886ULL; goto L_bb6_epilogue; }
    L_bb6b8ab:
    { rax = 0xbb6b8abULL; goto L_bb6_epilogue; }
    L_bb6b945:
    { rax = 0xbb6b945ULL; goto L_bb6_epilogue; }

L_bb6_epilogue:
    // Epilogue: restore callee-saved xmm6..xmm15 from the prologue save area.
    xmm6 = *reinterpret_cast<__m128*>(FR(0x10C0));
    xmm7 = *reinterpret_cast<__m128*>(FR(0x10D0));
    xmm8 = *reinterpret_cast<__m128*>(FR(0x10E0));
    xmm9 = *reinterpret_cast<__m128*>(FR(0x10F0));
    xmm10 = *reinterpret_cast<__m128*>(FR(0x1100));
    xmm11 = *reinterpret_cast<__m128*>(FR(0x1110));
    xmm12 = *reinterpret_cast<__m128*>(FR(0x1120));
    xmm13 = *reinterpret_cast<__m128*>(FR(0x1130));
    xmm14 = *reinterpret_cast<__m128*>(FR(0x1140));
    xmm15 = *reinterpret_cast<__m128*>(FR(0x1150));
    return rax;
}

LIFT_FN(sub_bb6b350, "sub_bb6b350", 0xbb6b350, sub_bb6b350, nullptr);

} // namespace native::helpers

