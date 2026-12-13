#pragma once


// Layout constants for sub_bb6b350 frame offsets
namespace sub_bb6b350_layout {
    // XMM save area (prologue)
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

    // Non-volatile register saves
    static constexpr uint64_t Off_RBX_Save = 0x10B0;
    static constexpr uint64_t Off_RSI_Save = 0x11D8;
    static constexpr uint64_t Off_RDI_Save = 0x11E0; // return address area

    // Sentinel
    static constexpr uint64_t Off_Sentinel   = 0x10B8;

    // Stack home slots for args
    static constexpr uint64_t Off_R9_Home  = 0x1028;
    static constexpr uint64_t Off_R8_Home  = 0x10A0;
    static constexpr uint64_t Off_RDX_Home = 0x1020;

    // Matrix data loaded from [RBP+0x11E0]
    static constexpr uint64_t Off_MatrixPtr  = 0x1098;
    static constexpr uint64_t Off_MatrixDword = 0x10AC;

    // Working area offsets (RBP-relative)
    static constexpr uint64_t Off_Neg50     = (uint64_t)(-0x50);
    static constexpr uint64_t Off_Neg48     = (uint64_t)(-0x48);
    static constexpr uint64_t Off_Neg40     = (uint64_t)(-0x40);
    static constexpr uint64_t Off_Neg38     = (uint64_t)(-0x38);
    static constexpr uint64_t Off_Neg30     = (uint64_t)(-0x30);
    static constexpr uint64_t Off_300       = 0x300;
    static constexpr uint64_t Off_310       = 0x310;
    static constexpr uint64_t Off_320       = 0x320;
    static constexpr uint64_t Off_3A0       = 0x3A0;
    static constexpr uint64_t Off_3AC       = 0x3AC;
    static constexpr uint64_t Off_3B0       = 0x3B0;
    static constexpr uint64_t Off_3B4       = 0x3B4;
    static constexpr uint64_t Off_3B8       = 0x3B8;
    static constexpr uint64_t Off_3BC       = 0x3BC;
    static constexpr uint64_t Off_3C0       = 0x3C0;
    static constexpr uint64_t Off_3C8       = 0x3C8;
    static constexpr uint64_t Off_3E0       = 0x3E0;
    static constexpr uint64_t Off_3E8       = 0x3E8;
    static constexpr uint64_t Off_3F0       = 0x3F0;
    static constexpr uint64_t Off_3F4       = 0x3F4;
    static constexpr uint64_t Off_3F8       = 0x3F8;
    static constexpr uint64_t Off_3FC       = 0x3FC;
    static constexpr uint64_t Off_400       = 0x400;
    static constexpr uint64_t Off_408       = 0x408;
    static constexpr uint64_t Off_410       = 0x410;
    static constexpr uint64_t Off_418       = 0x418;
    static constexpr uint64_t Off_6B0       = 0x6B0;
    static constexpr uint64_t Off_6E8       = 0x6E8;
    static constexpr uint64_t Off_6F0       = 0x6F0;
    static constexpr uint64_t Off_6F8       = 0x6F8;
    static constexpr uint64_t Off_708       = 0x708;
    static constexpr uint64_t Off_710       = 0x710;
    static constexpr uint64_t Off_718       = 0x718;
    static constexpr uint64_t Off_720       = 0x720;
    static constexpr uint64_t Off_730       = 0x730;
    static constexpr uint64_t Off_740       = 0x740;
    static constexpr uint64_t Off_750       = 0x750;
    static constexpr uint64_t Off_760       = 0x760;
    static constexpr uint64_t Off_770       = 0x770;
    static constexpr uint64_t Off_780       = 0x780;
    static constexpr uint64_t Off_790       = 0x790;
    static constexpr uint64_t Off_7A0       = 0x7A0;
    static constexpr uint64_t Off_7B0       = 0x7B0;
    static constexpr uint64_t Off_7C0       = 0x7C0;
    static constexpr uint64_t Off_7D0       = 0x7D0;
    static constexpr uint64_t Off_7E0       = 0x7E0;
    static constexpr uint64_t Off_7F0       = 0x7F0;
    static constexpr uint64_t Off_800       = 0x800;
    static constexpr uint64_t Off_810       = 0x810;
    static constexpr uint64_t Off_820       = 0x820;
    static constexpr uint64_t Off_828       = 0x828;
    static constexpr uint64_t Off_838       = 0x838;
    static constexpr uint64_t Off_840       = 0x840;
    static constexpr uint64_t Off_850       = 0x850;
    static constexpr uint64_t Off_860       = 0x860;
    static constexpr uint64_t Off_868       = 0x868;
    static constexpr uint64_t Off_878       = 0x878;
    static constexpr uint64_t Off_888       = 0x888;
    static constexpr uint64_t Off_890       = 0x890;
    static constexpr uint64_t Off_8A0       = 0x8A0;
    static constexpr uint64_t Off_8B0       = 0x8B0;
    static constexpr uint64_t Off_8B8       = 0x8B8;
    static constexpr uint64_t Off_8C8       = 0x8C8;
    static constexpr uint64_t Off_8D8       = 0x8D8;
    static constexpr uint64_t Off_8E0       = 0x8E0;
    static constexpr uint64_t Off_8F0       = 0x8F0;
    static constexpr uint64_t Off_8F8       = 0x8F8;
    static constexpr uint64_t Off_908       = 0x908;
    static constexpr uint64_t Off_910       = 0x910;
    static constexpr uint64_t Off_920       = 0x920;
    static constexpr uint64_t Off_940       = 0x940;
    static constexpr uint64_t Off_948       = 0x948;
    static constexpr uint64_t Off_952       = 0x952;
    static constexpr uint64_t Off_958       = 0x958;
    static constexpr uint64_t Off_960       = 0x960;
    static constexpr uint64_t Off_968       = 0x968;
    static constexpr uint64_t Off_970       = 0x970;
    static constexpr uint64_t Off_978       = 0x978;
    static constexpr uint64_t Off_980       = 0x980;
    static constexpr uint64_t Off_988       = 0x988;
    static constexpr uint64_t Off_998       = 0x998;
    static constexpr uint64_t Off_9A8       = 0x9A8;
    static constexpr uint64_t Off_9B8       = 0x9B8;
    static constexpr uint64_t Off_9C8       = 0x9C8;
    static constexpr uint64_t Off_9D8       = 0x9D8;
    static constexpr uint64_t Off_9E8       = 0x9E8;
    static constexpr uint64_t Off_9F8       = 0x9F8;
    static constexpr uint64_t Off_A08       = 0xA08;
    static constexpr uint64_t Off_A18       = 0xA18;
    static constexpr uint64_t Off_A28       = 0xA28;
    static constexpr uint64_t Off_A38       = 0xA38;
    static constexpr uint64_t Off_A48       = 0xA48;
    static constexpr uint64_t Off_A58       = 0xA58;
    static constexpr uint64_t Off_A68       = 0xA68;
    static constexpr uint64_t Off_A78       = 0xA78;
    static constexpr uint64_t Off_A88       = 0xA88;
    static constexpr uint64_t Off_A90       = 0xA90;
    static constexpr uint64_t Off_AA0       = 0xAA0;
    static constexpr uint64_t Off_AA8       = 0xAA8;
    static constexpr uint64_t Off_AB0       = 0xAB0;
    static constexpr uint64_t Off_AB4       = 0xAB4;
    static constexpr uint64_t Off_AB8       = 0xAB8;
    static constexpr uint64_t Off_AC0       = 0xAC0;
    static constexpr uint64_t Off_ACA       = 0xACA;
    static constexpr uint64_t Off_AD0       = 0xAD0;
    static constexpr uint64_t Off_AD8       = 0xAD8;
    static constexpr uint64_t Off_ADC       = 0xADC;
    static constexpr uint64_t Off_AE0       = 0xAE0;
    static constexpr uint64_t Off_AE8       = 0xAE8;
    static constexpr uint64_t Off_AF2       = 0xAF2;
    static constexpr uint64_t Off_AF8       = 0xAF8;
    static constexpr uint64_t Off_B00       = 0xB00;
    static constexpr uint64_t Off_B04       = 0xB04;
    static constexpr uint64_t Off_B08       = 0xB08;
    static constexpr uint64_t Off_B10       = 0xB10;
    static constexpr uint64_t Off_B1A       = 0xB1A;
    static constexpr uint64_t Off_B20       = 0xB20;
    static constexpr uint64_t Off_B28       = 0xB28;
    static constexpr uint64_t Off_B2C       = 0xB2C;
    static constexpr uint64_t Off_B30       = 0xB30;
    static constexpr uint64_t Off_B38       = 0xB38;
    static constexpr uint64_t Off_B42       = 0xB42;
    static constexpr uint64_t Off_B48       = 0xB48;
    static constexpr uint64_t Off_B58       = 0xB58;
    static constexpr uint64_t Off_B60       = 0xB60;
    static constexpr uint64_t Off_B70       = 0xB70;
    static constexpr uint64_t Off_B78       = 0xB78;
    static constexpr uint64_t Off_B88       = 0xB88;
    static constexpr uint64_t Off_B98       = 0xB98;
    static constexpr uint64_t Off_BA0       = 0xBA0;
    static constexpr uint64_t Off_BA8       = 0xBA8;
    static constexpr uint64_t Off_BB0       = 0xBB0;
    static constexpr uint64_t Off_BC8       = 0xBC8;
    static constexpr uint64_t Off_BCA       = 0xBCA;
    static constexpr uint64_t Off_BD0       = 0xBD0;
    static constexpr uint64_t Off_BD8       = 0xBD8;
    static constexpr uint64_t Off_BE0       = 0xBE0;
    static constexpr uint64_t Off_BF0       = 0xBF0;
    static constexpr uint64_t Off_BF8       = 0xBF8;
    static constexpr uint64_t Off_C00       = 0xC00;
    static constexpr uint64_t Off_C08       = 0xC08;
    static constexpr uint64_t Off_C10       = 0xC10;
    static constexpr uint64_t Off_C18       = 0xC18;
    static constexpr uint64_t Off_C20       = 0xC20;
    static constexpr uint64_t Off_C28       = 0xC28;
    static constexpr uint64_t Off_C30       = 0xC30;
    static constexpr uint64_t Off_C38       = 0xC38;
    static constexpr uint64_t Off_C40       = 0xC40;
    static constexpr uint64_t Off_C50       = 0xC50;
    static constexpr uint64_t Off_C58       = 0xC58;
    static constexpr uint64_t Off_C60       = 0xC60;
    static constexpr uint64_t Off_CD8       = 0xCD8;
    static constexpr uint64_t Off_CE0       = 0xCE0;
    static constexpr uint64_t Off_CF0       = 0xCF0;
    static constexpr uint64_t Off_D00       = 0xD00;
    static constexpr uint64_t Off_D10       = 0xD10;
    static constexpr uint64_t Off_D20       = 0xD20;
    static constexpr uint64_t Off_D30       = 0xD30;
    static constexpr uint64_t Off_D40       = 0xD40;
    static constexpr uint64_t Off_D50       = 0xD50;
    static constexpr uint64_t Off_D60       = 0xD60;
    static constexpr uint64_t Off_D68       = 0xD68;
    static constexpr uint64_t Off_D70       = 0xD70;
    static constexpr uint64_t Off_D74       = 0xD74;
    static constexpr uint64_t Off_D84       = 0xD84;
    static constexpr uint64_t Off_D94       = 0xD94;
    static constexpr uint64_t Off_DA4       = 0xDA4;
    static constexpr uint64_t Off_DB4       = 0xDB4;
    static constexpr uint64_t Off_DC4       = 0xDC4;
    static constexpr uint64_t Off_DD4       = 0xDD4;
    static constexpr uint64_t Off_DE4       = 0xDE4;
    static constexpr uint64_t Off_DF4       = 0xDF4;
    static constexpr uint64_t Off_E04       = 0xE04;
    static constexpr uint64_t Off_E08       = 0xE08;
    static constexpr uint64_t Off_E0C       = 0xE0C;
    static constexpr uint64_t Off_E10       = 0xE10;
    static constexpr uint64_t Off_E12       = 0xE12;
    static constexpr uint64_t Off_E14       = 0xE14;
    static constexpr uint64_t Off_E18       = 0xE18;
    static constexpr uint64_t Off_E1C       = 0xE1C;
    static constexpr uint64_t Off_E28       = 0xE28;
    static constexpr uint64_t Off_E38       = 0xE38;
    static constexpr uint64_t Off_E3C       = 0xE3C;
    static constexpr uint64_t Off_E44       = 0xE44;
    static constexpr uint64_t Off_E48       = 0xE48;
    static constexpr uint64_t Off_E4C       = 0xE4C;
    static constexpr uint64_t Off_E52       = 0xE52;
    static constexpr uint64_t Off_E5A       = 0xE5A;
    static constexpr uint64_t Off_E5C       = 0xE5C;
    static constexpr uint64_t Off_E5D       = 0xE5D;
    static constexpr uint64_t Off_E5E       = 0xE5E;
    static constexpr uint64_t Off_E60       = 0xE60;
    static constexpr uint64_t Off_E68       = 0xE68;
    static constexpr uint64_t Off_E70       = 0xE70;
    static constexpr uint64_t Off_E78       = 0xE78;
    static constexpr uint64_t Off_E80       = 0xE80;
    static constexpr uint64_t Off_E90       = 0xE90;
    static constexpr uint64_t Off_EA0       = 0xEA0;
    static constexpr uint64_t Off_EB0       = 0xEB0;
    static constexpr uint64_t Off_EC0       = 0xEC0;
    static constexpr uint64_t Off_ED0       = 0xED0;
    static constexpr uint64_t Off_EE0       = 0xEE0;
    static constexpr uint64_t Off_EF0       = 0xEF0;
    static constexpr uint64_t Off_F00       = 0xF00;
    static constexpr uint64_t Off_F10       = 0xF10;
    static constexpr uint64_t Off_F20       = 0xF20;
    static constexpr uint64_t Off_F30       = 0xF30;
    static constexpr uint64_t Off_F38       = 0xF38;
    static constexpr uint64_t Off_F50       = 0xF50;
    static constexpr uint64_t Off_F58       = 0xF58;
    static constexpr uint64_t Off_F78       = 0xF78;
    static constexpr uint64_t Off_F80       = 0xF80;
    static constexpr uint64_t Off_F88       = 0xF88;
    static constexpr uint64_t Off_F90       = 0xF90;
    static constexpr uint64_t Off_F98       = 0xF98;
    static constexpr uint64_t Off_FA0       = 0xFA0;
    static constexpr uint64_t Off_FB0       = 0xFB0;
    static constexpr uint64_t Off_FB8       = 0xFB8;
    static constexpr uint64_t Off_FC0       = 0xFC0;
    static constexpr uint64_t Off_FD0       = 0xFD0;
    static constexpr uint64_t Off_FD8       = 0xFD8;
    static constexpr uint64_t Off_FE0       = 0xFE0;
    static constexpr uint64_t Off_FE8       = 0xFE8;
    static constexpr uint64_t Off_FF0       = 0xFF0;
    static constexpr uint64_t Off_FF8       = 0xFF8;
    static constexpr uint64_t Off_1000      = 0x1000;
    static constexpr uint64_t Off_1008      = 0x1008;
    static constexpr uint64_t Off_1010      = 0x1010;
    static constexpr uint64_t Off_1020      = 0x1020;
    static constexpr uint64_t Off_1028      = 0x1028;
    static constexpr uint64_t Off_1030      = 0x1030;
    static constexpr uint64_t Off_1038      = 0x1038;
    static constexpr uint64_t Off_1040      = 0x1040;
    static constexpr uint64_t Off_1048      = 0x1048;
    static constexpr uint64_t Off_1050      = 0x1050;
    static constexpr uint64_t Off_1058      = 0x1058;
    static constexpr uint64_t Off_1060      = 0x1060;
    static constexpr uint64_t Off_1068      = 0x1068;
    static constexpr uint64_t Off_1070      = 0x1070;
    static constexpr uint64_t Off_1080      = 0x1080;
    static constexpr uint64_t Off_1088      = 0x1088;
    static constexpr uint64_t Off_1098      = 0x1098;
    static constexpr uint64_t Off_10A0      = 0x10A0;
    static constexpr uint64_t Off_10AC      = 0x10AC;
    static constexpr uint64_t Off_10B0      = 0x10B0;
    static constexpr uint64_t Off_10B8      = 0x10B8;
    static constexpr uint64_t Off_10C0      = 0x10C0;
    static constexpr uint64_t Off_10D0      = 0x10D0;
    static constexpr uint64_t Off_10E0      = 0x10E0;
    static constexpr uint64_t Off_10F0      = 0x10F0;
    static constexpr uint64_t Off_1100      = 0x1100;
    static constexpr uint64_t Off_1110      = 0x1110;
    static constexpr uint64_t Off_1120      = 0x1120;
    static constexpr uint64_t Off_1130      = 0x1130;
    static constexpr uint64_t Off_1140      = 0x1140;
    static constexpr uint64_t Off_1150      = 0x1150;
    static constexpr uint64_t Off_11D0      = 0x11D0;
    static constexpr uint64_t Off_11D8      = 0x11D8;
    static constexpr uint64_t Off_11E0      = 0x11E0;
    static constexpr uint64_t Off_11F0      = 0x11F0;
    static constexpr uint64_t Off_11F8      = 0x11F8;
    static constexpr uint64_t Off_1200      = 0x1200;
    static constexpr uint64_t Off_1208      = 0x1208;
    static constexpr uint64_t Off_1210      = 0x1210;
    static constexpr uint64_t Off_1218      = 0x1218;
    static constexpr uint64_t Off_1220      = 0x1220;
    static constexpr uint64_t Off_1228      = 0x1228;
    static constexpr uint64_t Off_1230      = 0x1230;
    static constexpr uint64_t Off_1238      = 0x1238;
    static constexpr uint64_t Off_1240      = 0x1240;
    static constexpr uint64_t Off_1248      = 0x1248;
    static constexpr uint64_t Off_2A8       = 0x2A8;
    static constexpr uint64_t Off_2B0       = 0x2B0;
    static constexpr uint64_t Off_2C0       = 0x2C0;
    static constexpr uint64_t Off_2E0       = 0x2E0;
    static constexpr uint64_t Off_2E8       = 0x2E8;
    static constexpr uint64_t Off_2F0       = 0x2F0;
    static constexpr uint64_t Off_2F8       = 0x2F8;
    static constexpr uint64_t Off_358       = 0x358;
    static constexpr uint64_t Off_362       = 0x362;

    // Global data addresses (RVA)
    static constexpr uint64_t Data_12ADEAB0  = 0x12ADEAB0;
    static constexpr uint64_t Data_12ADEAA0  = 0x12ADEAA0;
    static constexpr uint64_t Data_12ADEAC8  = 0x12ADEAC8;
    static constexpr uint64_t Data_12ADEAB8  = 0x12ADEAB8;
    static constexpr uint64_t Data_12ADEAD0  = 0x12ADEAD0;
    static constexpr uint64_t Data_12ADEAD8  = 0x12ADEAD8;
    static constexpr uint64_t Data_12ADEAE0  = 0x12ADEAE0;
    static constexpr uint64_t Data_12ADEAE8  = 0x12ADEAE8;
    static constexpr uint64_t Data_12ADEAF0  = 0x12ADEAF0;
    static constexpr uint64_t Data_12ADEAF8  = 0x12ADEAF8;
    static constexpr uint64_t Data_12ADEB00  = 0x12ADEB00;
    static constexpr uint64_t Data_12ADEB08  = 0x12ADEB08;
    static constexpr uint64_t Data_12ADEB10  = 0x12ADEB10;
    static constexpr uint64_t Data_12ADEB18  = 0x12ADEB18;
    static constexpr uint64_t Data_12ADEB20  = 0x12ADEB20;
    static constexpr uint64_t Data_12ADEB28  = 0x12ADEB28;
    static constexpr uint64_t Data_12ADEB30  = 0x12ADEB30;
    static constexpr uint64_t Data_12ADEB38  = 0x12ADEB38;
    static constexpr uint64_t Data_12ADEB40  = 0x12ADEB40;
    static constexpr uint64_t Data_12ADEB48  = 0x12ADEB48;
    static constexpr uint64_t Data_12ADEB50  = 0x12ADEB50;
    static constexpr uint64_t Data_12ADEB58  = 0x12ADEB58;
    static constexpr uint64_t Data_12ADEB60  = 0x12ADEB60;
    static constexpr uint64_t Data_12ADEB68  = 0x12ADEB68;
    static constexpr uint64_t Data_128767C8  = 0x128767C8;
    static constexpr uint64_t Data_1233E1A8  = 0x1233E1A8;
    static constexpr uint64_t Data_F99FFA0   = 0xF99FFA0;
    static constexpr uint64_t Data_F440B00   = 0xF440B00;
    static constexpr uint64_t Data_EFD3400   = 0xEFD3400;
    static constexpr uint64_t Data_EEC8060   = 0xEEC8060;
    static constexpr uint64_t Data_EEE7C00   = 0xEEE7C00;
    static constexpr uint64_t Data_F640EE2   = 0xF640EE2;
    static constexpr uint64_t Data_F640EF2   = 0xF640EF2;
    static constexpr uint64_t Data_F640F02   = 0xF640F02;
    static constexpr uint64_t Data_F55C679   = 0xF55C679;
    static constexpr uint64_t Data_F549160   = 0xF549160;
    static constexpr uint64_t Data_F549789   = 0xF549789;
    static constexpr uint64_t Data_F5497D5   = 0xF5497D5;
    static constexpr uint64_t Data_F5B3BBE   = 0xF5B3BBE;
    static constexpr uint64_t Data_F5B3C06   = 0xF5B3C06;
    static constexpr uint64_t Data_F5C5ED4   = 0xF5C5ED4;
    static constexpr uint64_t Data_F43FA40   = 0xF43FA40;
    static constexpr uint64_t Data_F0E9ED0   = 0xF0E9ED0;
    static constexpr uint64_t Data_128C1A58  = 0x128C1A58;
    static constexpr uint64_t Data_F585150   = 0xF585150;
    static constexpr uint64_t Data_F585172   = 0xF585172;
    static constexpr uint64_t Data_F54B7DA   = 0xF54B7DA;
    static constexpr uint64_t Data_993692FCF6FC1544 = 0x993692FCF6FC1544;
    static constexpr uint64_t Data_E89E70E07041FE97 = 0xE89E70E07041FE97;
    static constexpr uint64_t Data_289BD38B28795CBC = 0x289BD38B28795CBC;
    static constexpr uint64_t Data_6573616850676E69 = 0x6573616850676E69;
} // namespace sub_bb6b350_layout

// Frame access macro: RBP+off -> frame[off + 0x50]
#define FR(off, state) (state->frame[(int64_t)(off) + 0x50])

// Forward declarations for lift-set callees
extern "C" void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);    // 0x567C8B0
extern "C" void sub_5698290(void* rcx, void* rdx, void* r8, void* r9);    // 0x5698290
extern "C" void sub_56a8550(void* rcx, void* rdx, void* r8, void* r9);    // 0x56A8550
extern "C" void sub_567b570(void* rcx, void* rdx, void* r8, void* r9);    // 0x567B570
extern "C" void sub_c4bba0(void* rcx, void* rdx, void* r8, void* r9);     // 0xC4BBA0
extern "C" void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);    // 0x56B8630
extern "C" void sub_e869ff0(void* rcx, void* rdx);                         // 0xE869FF0
extern "C" void sub_e86b370(void* rcx, void* rdx, void* r8);               // 0xE86B370
extern "C" void sub_7a7870(void* rcx, void* rdx);                          // 0x7A7870
extern "C" void sub_76a8a0(void* rcx, void* rdx);                          // 0x76A8A0
extern "C" void sub_eec6de0(void* rcx, void* rdx, void* r8);               // 0xEEC6DE0
extern "C" void sub_bc2be20(void* rcx, void* rdx);                         // 0xBC2BE20
extern "C" void sub_bc2c040(void* rcx, void* rdx, void* r8, void* r9);    // 0xBC2C040
extern "C" void sub_568ad40(void* rcx, void* rdx);                         // 0x568AD40
extern "C" void sub_568c420(void* rcx, void* rdx);                         // 0x568C420
extern "C" void sub_5693a80(void* rcx, void* rdx);                         // 0x5693A80
extern "C" void sub_56939c0(void* rcx, void* rdx);                         // 0x56939C0
extern "C" void sub_568cb30(void* rcx, void* rdx);                         // 0x568CB30
extern "C" void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);    // 0x5679DB0
extern "C" void sub_bc2bca0(void* rcx);                                    // 0xBC2BCA0
extern "C" void sub_5668ac0(void* rcx, void* rdx, void* r8);               // 0x5668AC0
extern "C" void sub_9d6d0(void* rcx, uint32_t edx, uint64_t r9);          // 0x9D6D0
extern "C" void sub_73150(void* rcx);                                      // 0x73150
extern "C" void sub_79580(void* rcx, void* rdx);                           // 0x79580
extern "C" void sub_e938cb0(void* rcx);                                    // 0xE938CB0
extern "C" void sub_e938d70(void* rcx);                                    // 0xE938D70
extern "C" void sub_78ed0(void);                                           // 0x78ED0
extern "C" void sub_9bc830(uint32_t ecx);                                  // 0x9BC830
extern "C" void sub_655cea0(void* rcx);                                    // 0x655CEA0
extern "C" void sub_e9e7970(void);                                         // 0xE9E7970

// Boundary-class callees (wrappers defined in .cpp)
class Boundary;

// State struct for the full function
struct Sub_bb6b350_State {
    // General-purpose registers
    std::uint64_t rax = 0;
    std::uint64_t rbx = 0;
    std::uint64_t rcx = 0;
    std::uint64_t rdx = 0;
    std::uint64_t rsi = 0;
    std::uint64_t rdi = 0;
    std::uint64_t rbp = 0;
    std::uint64_t r8  = 0;
    std::uint64_t r9  = 0;
    std::uint64_t r10 = 0;
    std::uint64_t r11 = 0;
    std::uint64_t r12 = 0;
    std::uint64_t r13 = 0;
    std::uint64_t r14 = 0;
    std::uint64_t r15 = 0;

    // XMM6-XMM15 saved in prologue
    __m128 xmm6  = {};
    __m128 xmm7  = {};
    __m128 xmm8  = {};
    __m128 xmm9  = {};
    __m128 xmm10 = {};
    __m128 xmm11 = {};
    __m128 xmm12 = {};
    __m128 xmm13 = {};
    __m128 xmm14 = {};
    __m128 xmm15 = {};

    // 32-bit register views
    std::uint32_t eax = 0;
    std::uint32_t ebx = 0;
    std::uint32_t ecx = 0;
    std::uint32_t edx = 0;
    std::uint32_t edi = 0;
    std::uint32_t esi = 0;

    // 16-bit register views
    std::uint16_t ax  = 0;
    std::uint16_t bx  = 0;
    std::uint16_t cx  = 0;
    std::uint16_t dx  = 0;
    std::uint16_t di  = 0;
    std::uint16_t si  = 0;

    // 8-bit register views
    std::uint8_t al = 0;
    std::uint8_t bl = 0;
    std::uint8_t cl = 0;
    std::uint8_t dl = 0;
    std::uint8_t dil = 0;
    std::uint8_t sil = 0;

    // Flat frame buffer covering [RBP-0x50 .. RBP+0x1210] (bias = 0x50)
    std::uint8_t frame[0x1300] = {};

    // Next RIP for chunk transitions (0 = fall through)
    std::uint64_t next_rip = 0;
};

// Layout assertions
static_assert(offsetof(Sub_bb6b350_State, rax) == 0x000, "rax offset");
static_assert(offsetof(Sub_bb6b350_State, rbx) == 0x008, "rbx offset");
static_assert(offsetof(Sub_bb6b350_State, rcx) == 0x010, "rcx offset");
static_assert(offsetof(Sub_bb6b350_State, rdx) == 0x018, "rdx offset");
static_assert(offsetof(Sub_bb6b350_State, rsi) == 0x020, "rsi offset");
static_assert(offsetof(Sub_bb6b350_State, rdi) == 0x028, "rdi offset");
static_assert(offsetof(Sub_bb6b350_State, rbp) == 0x030, "rbp offset");
static_assert(offsetof(Sub_bb6b350_State, r8)  == 0x038, "r8 offset");
static_assert(offsetof(Sub_bb6b350_State, r9)  == 0x040, "r9 offset");
static_assert(offsetof(Sub_bb6b350_State, r10) == 0x048, "r10 offset");
static_assert(offsetof(Sub_bb6b350_State, r11) == 0x050, "r11 offset");
static_assert(offsetof(Sub_bb6b350_State, r12) == 0x058, "r12 offset");
static_assert(offsetof(Sub_bb6b350_State, r13) == 0x060, "r13 offset");
static_assert(offsetof(Sub_bb6b350_State, r14) == 0x068, "r14 offset");
static_assert(offsetof(Sub_bb6b350_State, r15) == 0x070, "r15 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm6)  == 0x080, "xmm6 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm7)  == 0x090, "xmm7 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm8)  == 0x0A0, "xmm8 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm9)  == 0x0B0, "xmm9 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm10) == 0x0C0, "xmm10 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm11) == 0x0D0, "xmm11 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm12) == 0x0E0, "xmm12 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm13) == 0x0F0, "xmm13 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm14) == 0x100, "xmm14 offset");
static_assert(offsetof(Sub_bb6b350_State, xmm15) == 0x110, "xmm15 offset");
static_assert(offsetof(Sub_bb6b350_State, eax) == 0x120, "eax offset");
static_assert(offsetof(Sub_bb6b350_State, ebx) == 0x124, "ebx offset");
static_assert(offsetof(Sub_bb6b350_State, ecx) == 0x128, "ecx offset");
static_assert(offsetof(Sub_bb6b350_State, edx) == 0x12C, "edx offset");
static_assert(offsetof(Sub_bb6b350_State, edi) == 0x130, "edi offset");
static_assert(offsetof(Sub_bb6b350_State, esi) == 0x134, "esi offset");
static_assert(offsetof(Sub_bb6b350_State, ax)  == 0x138, "ax offset");
static_assert(offsetof(Sub_bb6b350_State, bx)  == 0x13A, "bx offset");
static_assert(offsetof(Sub_bb6b350_State, cx)  == 0x13C, "cx offset");
static_assert(offsetof(Sub_bb6b350_State, dx)  == 0x13E, "dx offset");
static_assert(offsetof(Sub_bb6b350_State, di)  == 0x140, "di offset");
static_assert(offsetof(Sub_bb6b350_State, si)  == 0x142, "si offset");
static_assert(offsetof(Sub_bb6b350_State, al)  == 0x144, "al offset");
static_assert(offsetof(Sub_bb6b350_State, bl)  == 0x145, "bl offset");
static_assert(offsetof(Sub_bb6b350_State, cl)  == 0x146, "cl offset");
static_assert(offsetof(Sub_bb6b350_State, dl)  == 0x147, "dl offset");
static_assert(offsetof(Sub_bb6b350_State, dil) == 0x148, "dil offset");
static_assert(offsetof(Sub_bb6b350_State, sil) == 0x149, "sil offset");
static_assert(offsetof(Sub_bb6b350_State, frame) == 0x150, "frame offset");
static_assert(offsetof(Sub_bb6b350_State, next_rip) == 0x150 + 0x1300, "next_rip offset");
static_assert(sizeof(Sub_bb6b350_State) == 0x150 + 0x1300 + 8, "state size");

// Function signature matching the original
extern "C" void sub_bb6b350(
    void* rcx,        // this
    void* rdx,        // arg1
    void* r8,         // arg2
    void* r9          // arg3
);

// LIFT_FN registry entry
#define LIFT_FN_SUB_BB6B350

} // namespace native::helpers