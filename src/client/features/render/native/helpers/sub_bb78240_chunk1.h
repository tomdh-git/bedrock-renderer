#pragma once

// LIFT 0xbb78240 size 0x220b 1.26.62.01 sub_bb78240
// Chunk 1: 0xbb78240..0xbb798bd

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in the lift set
namespace native {
    void sub_5698290(void* rcx, void* rdx, void* r8);
    void sub_bc56990(void* rcx, void* rdx, void* r8, void* stack32, void* stack40, void* stack48, uint8_t stack56);
    void sub_566a450(void* rcx, void* rdx, void* r8);
    void sub_bb66e20(void* rcx, void* rdx, void* r8, void* r9, void* stack32, void* stack40, void* stack48);
    void sub_5669ae0(void* rcx);
    void sub_5667e70(void* rcx);
    void sub_56cba60(void* rcx, void* rdx, uint64_t r8);
    void sub_568ad40(void* rcx, void* rdx);
    void sub_a78940(uint64_t rcx, void* rdx, uint64_t r8, uint32_t r9);
    void sub_eec6de0(uint64_t rcx, void* rdx, uint64_t r8);
    void sub_eec6ec0(uint64_t rcx, void* rdx, uint64_t r8);
    void sub_eec73f0(float xmm0);  // floorf equivalent
    void sub_e935700(void* rcx, void* rdx, uint64_t r8, uint64_t r9);
    void sub_e938cb0(void* rcx);
    void sub_bc11940(void* rcx, void* rdx, void* r8, void* r9);
    void sub_655cea0(void* rcx);
    void sub_9d6d0(void* rcx, uint64_t rdx);
    void sub_76a8a0(void* rcx, void* rdx);
    void sub_9bc830(void* rcx);
    void sub_78ed0(void);
    void sub_75720(void* rcx, void* rdx, void* r8, void* r9);
    void sub_75b60(void* rcx);
    void sub_79580(void* rcx, void* rdx);
    void sub_73150(void* rcx);
}

// Boundary callees (from native_boundary.tsv)
namespace native::boundary {
    void sub_76a8a0(void* rcx, void* rdx);  // alloc
    void sub_9bc830(void* rcx);             // alloc
    void sub_655cea0(void* rcx);            // crt
    void sub_78ed0(void);                   // crt
    void sub_75720(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_75b60(void* rcx);              // stl
    void sub_79580(void* rcx, void* rdx);   // stl
    void sub_73150(void* rcx);              // stl
    void sub_9d6d0(void* rcx, uint64_t rdx);   // other-subsystem
    void sub_bc11940(void* rcx, void* rdx, void* r8, void* r9); // os
    void sub_e938cb0(void* rcx);            // os
    void sub_e938d70(void* rcx);            // os
    void sub_e935700(void* rcx, void* rdx, uint64_t r8, uint64_t r9); // vendor (lift-classified but called as boundary here)
    void sub_eec73f0(float xmm0);           // floorf equivalent (vendor)
    void sub_eec6de0(void* rcx, void* rdx, uint64_t r8); // vendor
    void sub_eec6ec0(uint64_t rcx, void* rdx, uint64_t r8); // vendor
}

// Data slot RVAs (accessed via native::gameData)
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0;  // sub_eea6040 (vendor thunk)
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;  // unknown target
constexpr uintptr_t kDataF43FAA0 = 0xF43FAA0;
constexpr uintptr_t kDataF43FAD0 = 0xF43FAD0;
constexpr uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr uintptr_t kData12ADEC28 = 0x12ADEC28;
constexpr uintptr_t kData12ADEC30 = 0x12ADEC30;
constexpr uintptr_t kData128767C8 = 0x128767C8;
constexpr uintptr_t kDataF64FA4B = 0xF64FA4B;  // "l][DeferredWater]"
constexpr uintptr_t kDataF64FA3B = 0xF64FA3B;  // "[ClearDepthNormal][DeferredWater]"
constexpr uintptr_t kDataF16E894 = 0xF16E894;
constexpr uintptr_t kDataEEE6700 = 0xEEE6700;
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA;  // "Color0"
constexpr uintptr_t kDataFB3B080 = 0xFB3B080;
constexpr uintptr_t kDataF08E738 = 0xF08E738;

// Missing slot
constexpr std::ptrdiff_t kSlotDC6 = 0xDC6;

// Frame layout constants (offsets from rbp)
constexpr std::ptrdiff_t kFrameSize = 0x1018;  // 0xF98 + 0x80 to cover [rsp, rsp+0xF98) where rsp = rbp - 0x80
constexpr std::ptrdiff_t kRbpOffset = 0x80;    // rbp = rsp + 0x80, so frame[0] = rsp, frame[kRbpOffset] = rbp

// Stack slots (rbp-relative)
constexpr std::ptrdiff_t kSlotArg1 = 0xEB0;     // arg1 (rcx) / return value
constexpr std::ptrdiff_t kSlotArg2 = 0xEA8;     // arg2 (rdx)
constexpr std::ptrdiff_t kSlotCookie = 0xEB8;   // sentinel/cookie
constexpr std::ptrdiff_t kSlotF88 = 0xF88;      // rsi save
constexpr std::ptrdiff_t kSlotF90 = 0xF90;      // rbx save

// Loop head slots
constexpr std::ptrdiff_t kSlotD28 = 0xD28;
constexpr std::ptrdiff_t kSlotD30 = 0xD30;
constexpr std::ptrdiff_t kSlotD34 = 0xD34;
constexpr std::ptrdiff_t kSlotD38 = 0xD38;
constexpr std::ptrdiff_t kSlotD3C = 0xD3C;
constexpr std::ptrdiff_t kSlotD2C = 0xD2C;

// First pair
constexpr std::ptrdiff_t kSlotD48 = 0xD48;
constexpr std::ptrdiff_t kSlotD4A = 0xD4A;
constexpr std::ptrdiff_t kSlotD4C = 0xD4C;
constexpr std::ptrdiff_t kSlotD50 = 0xD50;
constexpr std::ptrdiff_t kSlotD54 = 0xD54;
constexpr std::ptrdiff_t kSlotD58 = 0xD58;
constexpr std::ptrdiff_t kSlotD5C = 0xD5C;
constexpr std::ptrdiff_t kSlotD60 = 0xD60;

// Second pair
constexpr std::ptrdiff_t kSlotE38 = 0xE38;
constexpr std::ptrdiff_t kSlotE3C = 0xE3C;
constexpr std::ptrdiff_t kSlotE3E = 0xE3E;

// Key slots used across the function
constexpr std::ptrdiff_t kSlotDB8 = 0xDB8;
constexpr std::ptrdiff_t kSlotDC0 = 0xDC0;
constexpr std::ptrdiff_t kSlotDC8 = 0xDC8;
constexpr std::ptrdiff_t kSlotDD0 = 0xDD0;
constexpr std::ptrdiff_t kSlotDD8 = 0xDD8;
constexpr std::ptrdiff_t kSlotDE0 = 0xDE0;
constexpr std::ptrdiff_t kSlotDE8 = 0xDE8;
constexpr std::ptrdiff_t kSlotDF0 = 0xDF0;
constexpr std::ptrdiff_t kSlotDF8 = 0xDF8;
constexpr std::ptrdiff_t kSlotE00 = 0xE00;
constexpr std::ptrdiff_t kSlotE08 = 0xE08;
constexpr std::ptrdiff_t kSlotE10 = 0xE10;
constexpr std::ptrdiff_t kSlotE18 = 0xE18;
constexpr std::ptrdiff_t kSlotE1A = 0xE1A;
constexpr std::ptrdiff_t kSlotE40 = 0xE40;
constexpr std::ptrdiff_t kSlotE48 = 0xE48;
constexpr std::ptrdiff_t kSlotE50 = 0xE50;
constexpr std::ptrdiff_t kSlotE58 = 0xE58;
constexpr std::ptrdiff_t kSlotE60 = 0xE60;
constexpr std::ptrdiff_t kSlotE68 = 0xE68;
constexpr std::ptrdiff_t kSlotE70 = 0xE70;
constexpr std::ptrdiff_t kSlotE78 = 0xE78;
constexpr std::ptrdiff_t kSlotE80 = 0xE80;
constexpr std::ptrdiff_t kSlotE88 = 0xE88;
constexpr std::ptrdiff_t kSlotE90 = 0xE90;
constexpr std::ptrdiff_t kSlot3A8 = 0x3A8;
constexpr std::ptrdiff_t kSlot3B8 = 0x3B8;
constexpr std::ptrdiff_t kSlot3C4 = 0x3C4;
constexpr std::ptrdiff_t kSlot3CC = 0x3CC;
constexpr std::ptrdiff_t kSlot3D0 = 0x3D0;
constexpr std::ptrdiff_t kSlot3D8 = 0x3D8;
constexpr std::ptrdiff_t kSlot3E0 = 0x3E0;
constexpr std::ptrdiff_t kSlot3F8 = 0x3F8;
constexpr std::ptrdiff_t kSlot408 = 0x408;
constexpr std::ptrdiff_t kSlot41C = 0x41C;
constexpr std::ptrdiff_t kSlot430 = 0x430;
constexpr std::ptrdiff_t kSlot435 = 0x435;
constexpr std::ptrdiff_t kSlot437 = 0x437;
constexpr std::ptrdiff_t kSlot439 = 0x439;
constexpr std::ptrdiff_t kSlot43C = 0x43C;
constexpr std::ptrdiff_t kSlot740 = 0x740;
constexpr std::ptrdiff_t kSlot748 = 0x748;
constexpr std::ptrdiff_t kSlot258 = 0x258;
constexpr std::ptrdiff_t kSlot308 = 0x308;
constexpr std::ptrdiff_t kSlot310 = 0x310;
constexpr std::ptrdiff_t kSlot318 = 0x318;
constexpr std::ptrdiff_t kSlot240 = 0x240;
constexpr std::ptrdiff_t kSlot228 = 0x228;
constexpr std::ptrdiff_t kSlot238 = 0x238;
constexpr std::ptrdiff_t kSlot440 = 0x440;
constexpr std::ptrdiff_t kSlot448 = 0x448;
constexpr std::ptrdiff_t kSlot450 = 0x450;
constexpr std::ptrdiff_t kSlot458 = 0x458;
constexpr std::ptrdiff_t kSlot460 = 0x460;
constexpr std::ptrdiff_t kSlot468 = 0x468;
constexpr std::ptrdiff_t kSlot470 = 0x470;
constexpr std::ptrdiff_t kSlot478 = 0x478;
constexpr std::ptrdiff_t kSlot490 = 0x490;
constexpr std::ptrdiff_t kSlot4A8 = 0x4A8;
constexpr std::ptrdiff_t kSlot4B8 = 0x4B8;
constexpr std::ptrdiff_t kSlot4C0 = 0x4C0;
constexpr std::ptrdiff_t kSlot4C8 = 0x4C8;
constexpr std::ptrdiff_t kSlot4D0 = 0x4D0;
constexpr std::ptrdiff_t kSlot4D8 = 0x4D8;
constexpr std::ptrdiff_t kSlot4E8 = 0x4E8;
constexpr std::ptrdiff_t kSlot4F8 = 0x4F8;
constexpr std::ptrdiff_t kSlot500 = 0x500;
constexpr std::ptrdiff_t kSlot508 = 0x508;
constexpr std::ptrdiff_t kSlot518 = 0x518;
constexpr std::ptrdiff_t kSlot528 = 0x528;
constexpr std::ptrdiff_t kSlot538 = 0x538;
constexpr std::ptrdiff_t kSlot548 = 0x548;
constexpr std::ptrdiff_t kSlot56C = 0x56C;
constexpr std::ptrdiff_t kSlot57C = 0x57C;
constexpr std::ptrdiff_t kSlot58C = 0x58C;
constexpr std::ptrdiff_t kSlot59C = 0x59C;
constexpr std::ptrdiff_t kSlot5AC = 0x5AC;
constexpr std::ptrdiff_t kSlot5BC = 0x5BC;
constexpr std::ptrdiff_t kSlot5CC = 0x5CC;
constexpr std::ptrdiff_t kSlot5DC = 0x5DC;
constexpr std::ptrdiff_t kSlot61C = 0x61C;
constexpr std::ptrdiff_t kSlot620 = 0x620;
constexpr std::ptrdiff_t kSlot630 = 0x630;
constexpr std::ptrdiff_t kSlot674 = 0x674;
constexpr std::ptrdiff_t kSlot678 = 0x678;
constexpr std::ptrdiff_t kSlot680 = 0x680;
constexpr std::ptrdiff_t kSlot690 = 0x690;
constexpr std::ptrdiff_t kSlot698 = 0x698;
constexpr std::ptrdiff_t kSlot6A0 = 0x6A0;
constexpr std::ptrdiff_t kSlot6A8 = 0x6A8;
constexpr std::ptrdiff_t kSlot6E0 = 0x6E0;
constexpr std::ptrdiff_t kSlot6E8 = 0x6E8;
constexpr std::ptrdiff_t kSlot6F0 = 0x6F0;
constexpr std::ptrdiff_t kSlot700 = 0x700;
constexpr std::ptrdiff_t kSlot708 = 0x708;
constexpr std::ptrdiff_t kSlot710 = 0x710;
constexpr std::ptrdiff_t kSlot750 = 0x750;
constexpr std::ptrdiff_t kSlot754 = 0x754;
constexpr std::ptrdiff_t kSlot756 = 0x756;
constexpr std::ptrdiff_t kSlot760 = 0x760;
constexpr std::ptrdiff_t kSlot768 = 0x768;
constexpr std::ptrdiff_t kSlot770 = 0x770;
constexpr std::ptrdiff_t kSlot778 = 0x778;
constexpr std::ptrdiff_t kSlot780 = 0x780;
constexpr std::ptrdiff_t kSlot788 = 0x788;
constexpr std::ptrdiff_t kSlot78C = 0x78C;
constexpr std::ptrdiff_t kSlot790 = 0x790;
constexpr std::ptrdiff_t kSlot798 = 0x798;
constexpr std::ptrdiff_t kSlot7A0 = 0x7A0;
constexpr std::ptrdiff_t kSlot7A8 = 0x7A8;
constexpr std::ptrdiff_t kSlot7B8 = 0x7B8;
constexpr std::ptrdiff_t kSlot7C8 = 0x7C8;
constexpr std::ptrdiff_t kSlot7D0 = 0x7D0;
constexpr std::ptrdiff_t kSlot808 = 0x808;
constexpr std::ptrdiff_t kSlot818 = 0x818;
constexpr std::ptrdiff_t kSlot828 = 0x828;
constexpr std::ptrdiff_t kSlot838 = 0x838;
constexpr std::ptrdiff_t kSlot848 = 0x848;
constexpr std::ptrdiff_t kSlot858 = 0x858;
constexpr std::ptrdiff_t kSlot87C = 0x87C;
constexpr std::ptrdiff_t kSlot88C = 0x88C;
constexpr std::ptrdiff_t kSlot89C = 0x89C;
constexpr std::ptrdiff_t kSlot8AC = 0x8AC;
constexpr std::ptrdiff_t kSlot8BC = 0x8BC;
constexpr std::ptrdiff_t kSlot8CC = 0x8CC;
constexpr std::ptrdiff_t kSlot8DC = 0x8DC;
constexpr std::ptrdiff_t kSlot8EC = 0x8EC;
constexpr std::ptrdiff_t kSlot92C = 0x92C;
constexpr std::ptrdiff_t kSlot930 = 0x930;
constexpr std::ptrdiff_t kSlot940 = 0x940;
constexpr std::ptrdiff_t kSlot984 = 0x984;
constexpr std::ptrdiff_t kSlot988 = 0x988;
constexpr std::ptrdiff_t kSlot990 = 0x990;
constexpr std::ptrdiff_t kSlot9A0 = 0x9A0;
constexpr std::ptrdiff_t kSlot9A8 = 0x9A8;
constexpr std::ptrdiff_t kSlot9B0 = 0x9B0;
constexpr std::ptrdiff_t kSlot9B8 = 0x9B8;
constexpr std::ptrdiff_t kSlot9F0 = 0x9F0;
constexpr std::ptrdiff_t kSlotA00 = 0xA00;
constexpr std::ptrdiff_t kSlotA08 = 0xA08;
constexpr std::ptrdiff_t kSlotA09 = 0xA09;
constexpr std::ptrdiff_t kSlotA10 = 0xA10;
constexpr std::ptrdiff_t kSlotA18 = 0xA18;
constexpr std::ptrdiff_t kSlotA20 = 0xA20;
constexpr std::ptrdiff_t kSlotA28 = 0xA28;
constexpr std::ptrdiff_t kSlotA30 = 0xA30;
constexpr std::ptrdiff_t kSlotA38 = 0xA38;
constexpr std::ptrdiff_t kSlotA3A = 0xA3A;
constexpr std::ptrdiff_t kSlotA40 = 0xA40;
constexpr std::ptrdiff_t kSlotA48 = 0xA48;
constexpr std::ptrdiff_t kSlotA50 = 0xA50;
constexpr std::ptrdiff_t kSlotA58 = 0xA58;
constexpr std::ptrdiff_t kSlotA60 = 0xA60;
constexpr std::ptrdiff_t kSlotA68 = 0xA68;
constexpr std::ptrdiff_t kSlotA70 = 0xA70;
constexpr std::ptrdiff_t kSlotA78 = 0xA78;
constexpr std::ptrdiff_t kSlotA88 = 0xA88;
constexpr std::ptrdiff_t kSlotA98 = 0xA98;
constexpr std::ptrdiff_t kSlotAA8 = 0xAA8;
constexpr std::ptrdiff_t kSlotAB8 = 0xAB8;
constexpr std::ptrdiff_t kSlotAC8 = 0xAC8;
constexpr std::ptrdiff_t kSlotAD8 = 0xAD8;
constexpr std::ptrdiff_t kSlotAE8 = 0xAE8;
constexpr std::ptrdiff_t kSlotB0C = 0xB0C;
constexpr std::ptrdiff_t kSlotB1C = 0xB1C;
constexpr std::ptrdiff_t kSlotB2C = 0xB2C;
constexpr std::ptrdiff_t kSlotB3C = 0xB3C;
constexpr std::ptrdiff_t kSlotB4C = 0xB4C;
constexpr std::ptrdiff_t kSlotB5C = 0xB5C;
constexpr std::ptrdiff_t kSlotB6C = 0xB6C;
constexpr std::ptrdiff_t kSlotB7C = 0xB7C;
constexpr std::ptrdiff_t kSlotBC0 = 0xBC0;
constexpr std::ptrdiff_t kSlotBC8 = 0xBC8;
constexpr std::ptrdiff_t kSlotBD0 = 0xBD0;
constexpr std::ptrdiff_t kSlotBBC = 0xBBC;
constexpr std::ptrdiff_t kSlotC14 = 0xC14;
constexpr std::ptrdiff_t kSlotC18 = 0xC18;
constexpr std::ptrdiff_t kSlotC20 = 0xC20;
constexpr std::ptrdiff_t kSlotC28 = 0xC28;
constexpr std::ptrdiff_t kSlotC30 = 0xC30;
constexpr std::ptrdiff_t kSlotC38 = 0xC38;
constexpr std::ptrdiff_t kSlotC40 = 0xC40;
constexpr std::ptrdiff_t kSlotC50 = 0xC50;
constexpr std::ptrdiff_t kSlotC58 = 0xC58;
constexpr std::ptrdiff_t kSlotC60 = 0xC60;
constexpr std::ptrdiff_t kSlotC68 = 0xC68;
constexpr std::ptrdiff_t kSlotC70 = 0xC70;
constexpr std::ptrdiff_t kSlotC78 = 0xC78;
constexpr std::ptrdiff_t kSlotC80 = 0xC80;
constexpr std::ptrdiff_t kSlotC88 = 0xC88;
constexpr std::ptrdiff_t kSlotC90 = 0xC90;
constexpr std::ptrdiff_t kSlotCA0 = 0xCA0;
constexpr std::ptrdiff_t kSlotCA8 = 0xCA8;
constexpr std::ptrdiff_t kSlotCB8 = 0xCB8;
constexpr std::ptrdiff_t kSlotCC0 = 0xCC0;
constexpr std::ptrdiff_t kSlotCC6 = 0xCC6;
constexpr std::ptrdiff_t kSlotCC8 = 0xCC8;
constexpr std::ptrdiff_t kSlotCD0 = 0xCD0;
constexpr std::ptrdiff_t kSlotCD8 = 0xCD8;
constexpr std::ptrdiff_t kSlotCE0 = 0xCE0;
constexpr std::ptrdiff_t kSlotCE8 = 0xCE8;
constexpr std::ptrdiff_t kSlotCF0 = 0xCF0;
constexpr std::ptrdiff_t kSlotCF1 = 0xCF1;
constexpr std::ptrdiff_t kSlotCF8 = 0xCF8;
constexpr std::ptrdiff_t kSlotD00 = 0xD00;
constexpr std::ptrdiff_t kSlotD08 = 0xD08;
constexpr std::ptrdiff_t kSlotD10 = 0xD10;
constexpr std::ptrdiff_t kSlotD20 = 0xD20;
constexpr std::ptrdiff_t kSlotD68 = 0xD68;
constexpr std::ptrdiff_t kSlotD70 = 0xD70;
constexpr std::ptrdiff_t kSlotD78 = 0xD78;
constexpr std::ptrdiff_t kSlotD88 = 0xD88;
constexpr std::ptrdiff_t kSlotD98 = 0xD98;
constexpr std::ptrdiff_t kSlotDA0 = 0xDA0;
constexpr std::ptrdiff_t kSlotDA8 = 0xDA8;
constexpr std::ptrdiff_t kSlotDB0 = 0xDB0;
constexpr std::ptrdiff_t kSlot348 = 0x348;
constexpr std::ptrdiff_t kSlot34C = 0x34C;
constexpr std::ptrdiff_t kSlot35C = 0x35C;
constexpr std::ptrdiff_t kSlot328 = 0x328;

// Additional slots for remaining range 0xbb78af5..0xbb798bd (only missing ones)
constexpr std::ptrdiff_t kSlot140 = 0x140;
constexpr std::ptrdiff_t kSlot3C8 = 0x3C8;
constexpr std::ptrdiff_t kSlotF80 = 0xF80;
constexpr std::ptrdiff_t kSlot4B0 = 0x4B0;
constexpr std::ptrdiff_t kSlot4E0 = 0x4E0;
constexpr std::ptrdiff_t kSlot4F0 = 0x4F0;
constexpr std::ptrdiff_t kSlotD2A = 0xD2A;
constexpr std::ptrdiff_t kSlotD40 = 0xD40;
constexpr std::ptrdiff_t kSlotD80 = 0xD80;
constexpr std::ptrdiff_t kSlotDEC = 0xDEC;
constexpr std::ptrdiff_t kSlotE20 = 0xE20;
constexpr std::ptrdiff_t kSlotE30 = 0xE30;
constexpr std::ptrdiff_t kSlotF00 = 0xF00;
constexpr std::ptrdiff_t kSlotF10 = 0xF10;
constexpr std::ptrdiff_t kSlotF20 = 0xF20;
constexpr std::ptrdiff_t kSlotF30 = 0xF30;
constexpr std::ptrdiff_t kSlotF40 = 0xF40;
constexpr std::ptrdiff_t kSlotF50 = 0xF50;
constexpr std::ptrdiff_t kSlotF60 = 0xF60;
constexpr std::ptrdiff_t kSlotF70 = 0xF70;

// Negative offset slots (e.g., [rbp-0x28])
// With frame[0] = rsp = rbp - 0x80, these are at frame[kRbpOffset + negative_offset]
constexpr std::ptrdiff_t kSlotD8 = -0x28;  // [rbp-0x28]

// Additional slots used in loop body (only those not already defined)
constexpr std::ptrdiff_t kSlot3A0 = 0x3A0;
constexpr std::ptrdiff_t kSlot7E8 = 0x7E8;
constexpr std::ptrdiff_t kSlot7F8 = 0x7F8;
constexpr std::ptrdiff_t kSlot868 = 0x868;
constexpr std::ptrdiff_t kSlot878 = 0x878;
constexpr std::ptrdiff_t kSlot888 = 0x888;
constexpr std::ptrdiff_t kSlot898 = 0x898;
constexpr std::ptrdiff_t kSlot8A8 = 0x8A8;
constexpr std::ptrdiff_t kSlot8B8 = 0x8B8;
constexpr std::ptrdiff_t kSlot8C8 = 0x8C8;
constexpr std::ptrdiff_t kSlot8D8 = 0x8D8;
constexpr std::ptrdiff_t kSlot8E8 = 0x8E8;
constexpr std::ptrdiff_t kSlot8F8 = 0x8F8;
constexpr std::ptrdiff_t kSlot908 = 0x908;
constexpr std::ptrdiff_t kSlot918 = 0x918;
constexpr std::ptrdiff_t kSlot928 = 0x928;
constexpr std::ptrdiff_t kSlot938 = 0x938;
constexpr std::ptrdiff_t kSlot948 = 0x948;
constexpr std::ptrdiff_t kSlot958 = 0x958;
constexpr std::ptrdiff_t kSlot968 = 0x968;
constexpr std::ptrdiff_t kSlot978 = 0x978;
constexpr std::ptrdiff_t kSlot998 = 0x998;

// For negative offsets from rbp (e.g., [rbp-0x28]), we use a separate base
// The frame array covers [rbp, rbp+0xF98), but we also need [rbp-0x80, rbp)
// which corresponds to the first 0x80 bytes of the stack frame (rsp to rbp)
// We handle this by having the frame pointer point to rbp-0x80 (i.e., rsp)
// and adjusting all offsets by +0x80. But for simplicity, we define negative
// slots as their actual negative offset and handle them specially.
// Actually, the slot lambda uses frame+off where frame=state.frame (starts at rbp)
// So negative offsets won't work. We need to define them as positive offsets from frame base.
// Let's define the frame base as rsp (rbp-0x80) and adjust all slots by +0x80.
// But that's a breaking change. Instead, we'll add a separate accessor for negative offsets.
// For now, define the negative slots as their actual offset (negative) and we'll fix the slot lambda.

// Chunk 1 live-in/out state structure
// Per docs/data/native_chunks/bb78240.tsv line 1
// At entry: function arguments in rcx, rdx, r8, r9
// At 0xbb798bd boundary: live regs rbp, rbx, rsi, rdi, r12, r13, r14, r15;
// xmm0/xmm1 from [rbp+0xC20]/[rbp+0xC30]; stack slots [rbp+0xC18], [rbp+0xC20..0xC2F], [rbp+0xC30..0xC33], [rbp+0xEB0]
struct Chunk1State {
    // Callee-saved registers preserved across the function
    uint64_t rbp;      // frame base
    uint64_t rbx;      // arg4 (from r9)
    uint64_t rsi;      // output cursor
    uint64_t rdi;      // arg3 (from r8)
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;

    // XMM registers saved in prologue (xmm6-xmm10)
    // xmm0/xmm1 are caller-saved but live at boundary
    // We track the full frame for all stack slots
    uint8_t frame[kFrameSize];
};

// Layout assertions
static_assert(sizeof(Chunk1State) == 8*8 + kFrameSize, "Chunk1State layout");
static_assert(offsetof(Chunk1State, frame) == 8*8, "Chunk1State frame offset");
static_assert(kFrameSize == 0x1018, "Frame size mismatch");

// Chunk 1 entry function signature
// Implements 0xbb78240..0xbb798bd
namespace native {
    void sub_bb78240_chunk1(Chunk1State& state, uint64_t arg1, uint64_t arg2, uint64_t arg3, uint64_t arg4);
}
