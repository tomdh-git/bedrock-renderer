// LIFT 0x6698e30 size 0x5fb4 1.26.62.01 ItemInHand extractor
// CHUNK 0x669cc4b..0x669d983
#include "ItemInHandExtractor_chunk_c04.h"
#include "client/features/render/native/Lift.h"

namespace native::framebuilder {

// Chunk step function for 0x669cc4b..0x669d983 (static-init-early): two MSVC
// magic-static blocks. Block A fills six static property maps; block B fills
// 24 static hash slots for the three ItemInHand material-name families.
// LiveState carries the callee-saved registers and the raw rbp frame bytes.
// See docs/functions/6698e30.md section 'Chunk state'.
// entry_rva: block A starts at 0x669cc4b, block B is jumped to at 0x669d284.
// Returns the RVA control leaves to (0x6698F94 for A, 0x6698FCA for B).
static inline uint64_t chunk_c04(LiveState& s, uint64_t entry_rva) {
    if (entry_rva == 0x669d284) goto loc_669d284;
    // Default entry: 0x669cc4b (block A).

loc_669cc4b:
    {
    // 0x669cc4b..0x669cc5e : guard A acquire, skip when already initialised
    // 0x669cc4b  lea rcx,[0x129F8590]
    // 0x669cc52  call 0xE938CB0
    // 0x669cc57  cmp dword ptr [0x129F8590],0xFFFFFFFF
    // 0x669cc5e  jne 0x6698F94
    boundary::sub_e938cb0((void*)(imageBase() + ChunkC04Offsets::GUARD_A));
    if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC04Offsets::GUARD_A) != 0xFFFFFFFFu) {
        return 0x6698F94; // 0x669cc5e  jne 0x6698F94
    }

    // 0x669cc64..0x669cc92 : key table for the first map, scratch slots
    // 0x669cc64  mov dword ptr [rbp+0x1BB0],0
    // 0x669cc6e  lea rcx,[0x129F8390]
    // 0x669cc75  mov [rbp+0x17F8],rcx
    // 0x669cc7c  lea rdx,[rbp+0x1BB0]
    // 0x669cc83  lea r15,[rbp+0x1880]
    // 0x669cc8a  mov r8,r15
    // 0x669cc8d  call 0x9B020
    // 0x669cc92  nop
    s.at<uint32_t>(ChunkC04Offsets::ELEM_1BB0) = 0;
    void* keyTable = (void*)(imageBase() + ChunkC04Offsets::KEY_MULTI);
    s.at<void*>(ChunkC04Offsets::SLOT_17F8) = keyTable;
    void* r15 = s.addr(ChunkC04Offsets::ELEM_1880);
    sub_9b020(keyTable, s.addr(ChunkC04Offsets::ELEM_1BB0), r15);

    // 0x669cc93..0x669cccf : "MultiColorTint" at [rbp+0x1830]
    // 0x669cc93  mov qword ptr [rbp+0x1838],0
    // 0x669cc9e  mov qword ptr [rbp+0x1840],0xE
    // 0x669cca9  mov qword ptr [rbp+0x1848],0xF
    // 0x669ccb4  mov rax,0x6C6F4369746C754D
    // 0x669ccbe  mov [rbp+0x1830],rax
    // 0x669ccc5  mov rax,0x746E6954726F6C6F
    // 0x669cccf  mov [rbp+0x1836],rax
    s.at<uint64_t>(0x1838) = 0;
    s.at<uint64_t>(0x1840) = 0x0E;
    s.at<uint64_t>(0x1848) = 0x0F;
    s.at<uint64_t>(0x1830) = ChunkC04Offsets::STR_MULTICOLORTINT;
    s.at<uint64_t>(0x1836) = ChunkC04Offsets::STR_TINT_TAIL;

    // 0x669ccd6..0x669ccf6 : "On" at [rbp+0x1850]
    // 0x669ccd6  xorps xmm6,xmm6
    // 0x669ccd9  movups [rbp+0x1850],xmm6
    // 0x669cce0  mov qword ptr [rbp+0x1860],2
    // 0x669cceb  mov qword ptr [rbp+0x1868],0xF
    // 0x669ccf6  mov word ptr [rbp+0x1850],0x6E4F
    Xmm zero6{};
    s.at<Xmm>(0x1850) = zero6;
    s.at<uint64_t>(0x1860) = 2;
    s.at<uint64_t>(0x1868) = 0x0F;
    s.at<uint16_t>(0x1850) = ChunkC04Offsets::STR_ON;

    // 0x669ccff..0x669cd14 : range {&0x1830, &0x1870}
    // 0x669ccff  lea rax,[rbp+0x1830]
    // 0x669cd06  mov [rbp+0x12A8],rax
    // 0x669cd0d  lea rax,[rbp+0x1870]
    // 0x669cd14  mov [rbp+0x12B0],rax
    s.at<void*>(ChunkC04Offsets::RANGE_12A8) = s.addr(ChunkC04Offsets::ELEM_1830);
    s.at<void*>(ChunkC04Offsets::RANGE_12A8 + 8) = s.addr(0x1870);

    // 0x669cd1b..0x669cd35 : map 0x129F83D0 <- [MultiColorTint=On]
    // 0x669cd1b  lea rcx,[0x129F83D0]
    // 0x669cd22  mov [rbp+0x1800],rcx
    // 0x669cd29  lea rdx,[rbp+0x12A8]
    // 0x669cd30  call 0x7D7890
    // 0x669cd35  nop
    void* map = (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_A);
    s.at<void*>(ChunkC04Offsets::SLOT_1800) = map;
    sub_7d7890(map, s.addr(ChunkC04Offsets::RANGE_12A8));

    // 0x669cd36..0x669cd74 : "Fancy" at [rbp+0x17A0]
    // 0x669cd36  mov qword ptr [rbp+0x17B0],5
    // 0x669cd41  mov qword ptr [rbp+0x17B8],0xF
    // 0x669cd4c  mov qword ptr [rbp+0x17A5],0
    // 0x669cd57  mov dword ptr [rbp+0x17AC],0
    // 0x669cd61  mov ebx,[0xF51D099]
    // 0x669cd67  mov [rbp+0x17A0],ebx
    // 0x669cd6d  mov sil,[0xF51D09D]
    // 0x669cd74  mov [rbp+0x17A4],sil
    s.at<uint64_t>(0x17B0) = 5;
    s.at<uint64_t>(0x17B8) = 0x0F;
    s.at<uint64_t>(0x17A5) = 0;
    s.at<uint32_t>(0x17AC) = 0;
    uint32_t ebx = *reinterpret_cast<uint32_t*>(imageBase() + ChunkC04Offsets::LIT_FANCY);
    s.at<uint32_t>(0x17A0) = ebx;
    uint8_t sil = *reinterpret_cast<uint8_t*>(imageBase() + ChunkC04Offsets::LIT_FANCY_TAIL);
    s.at<uint8_t>(0x17A4) = sil;

    // 0x669cd7b..0x669cd98 : "On" at [rbp+0x17C0]
    // 0x669cd7b  movups [rbp+0x17C0],xmm6
    // 0x669cd82  mov qword ptr [rbp+0x17D0],2
    // 0x669cd8d  mov qword ptr [rbp+0x17D8],0xF
    // 0x669cd98  mov word ptr [rbp+0x17C0],0x6E4F
    s.at<Xmm>(0x17C0) = zero6;
    s.at<uint64_t>(0x17D0) = 2;
    s.at<uint64_t>(0x17D8) = 0x0F;
    s.at<uint16_t>(0x17C0) = ChunkC04Offsets::STR_ON;

    // 0x669cda1..0x669cdb6 : range {&0x17A0, &0x17E0}
    // 0x669cda1  lea rax,[rbp+0x17A0]
    // 0x669cda8  mov [rbp+0x12B8],rax
    // 0x669cdaf  lea rax,[rbp+0x17E0]
    // 0x669cdb6  mov [rbp+0x12C0],rax
    s.at<void*>(ChunkC04Offsets::RANGE_12B8) = s.addr(ChunkC04Offsets::ELEM_17A0);
    s.at<void*>(ChunkC04Offsets::RANGE_12B8 + 8) = s.addr(0x17E0);

    // 0x669cdbd..0x669cdd7 : map 0x129F8410 <- [Fancy=On]
    // 0x669cdbd  lea rcx,[0x129F8410]
    // 0x669cdc4  mov [rbp+0x1808],rcx
    // 0x669cdcb  lea rdx,[rbp+0x12B8]
    // 0x669cdd2  call 0x7D7890
    // 0x669cdd7  nop
    map = (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_B);
    s.at<void*>(ChunkC04Offsets::SLOT_1808) = map;
    sub_7d7890(map, s.addr(ChunkC04Offsets::RANGE_12B8));

    // 0x669cdd8..0x669ce09 : "Fancy" at [rbp+0x1880] (ebx/sil reused)
    // 0x669cdd8  mov qword ptr [rbp+0x1890],5
    // 0x669cde3  mov qword ptr [rbp+0x1898],0xF
    // 0x669cdee  mov qword ptr [rbp+0x1885],0
    // 0x669cdf9  mov dword ptr [rbp+0x188C],0
    // 0x669ce03  mov [rbp+0x1880],ebx
    // 0x669ce09  mov [rbp+0x1884],sil
    s.at<uint64_t>(0x1890) = 5;
    s.at<uint64_t>(0x1898) = 0x0F;
    s.at<uint64_t>(0x1885) = 0;
    s.at<uint32_t>(0x188C) = 0;
    s.at<uint32_t>(0x1880) = ebx;
    s.at<uint8_t>(0x1884) = sil;

    // 0x669ce10..0x669ce30 : "On" at [rbp+0x18A0]
    // 0x669ce10  xorps xmm0,xmm0
    // 0x669ce13  movups [rbp+0x18A0],xmm0
    // 0x669ce1a  mov qword ptr [rbp+0x18B0],2
    // 0x669ce25  mov qword ptr [rbp+0x18B8],0xF
    // 0x669ce30  mov word ptr [rbp+0x18A0],0x6E4F
    Xmm zero0{};
    s.at<Xmm>(0x18A0) = zero0;
    s.at<uint64_t>(0x18B0) = 2;
    s.at<uint64_t>(0x18B8) = 0x0F;
    s.at<uint16_t>(0x18A0) = ChunkC04Offsets::STR_ON;

    // 0x669ce39..0x669ce75 : "MultiColorTint" at [rbp+0x18C0]
    // 0x669ce39  mov qword ptr [rbp+0x18C8],0
    // 0x669ce44  mov qword ptr [rbp+0x18D0],0xE
    // 0x669ce4f  mov qword ptr [rbp+0x18D8],0xF
    // 0x669ce5a  mov rax,0x6C6F4369746C754D
    // 0x669ce64  mov [rbp+0x18C0],rax
    // 0x669ce6b  mov rax,0x746E6954726F6C6F
    // 0x669ce75  mov [rbp+0x18C6],rax
    s.at<uint64_t>(0x18C8) = 0;
    s.at<uint64_t>(0x18D0) = 0x0E;
    s.at<uint64_t>(0x18D8) = 0x0F;
    s.at<uint64_t>(0x18C0) = ChunkC04Offsets::STR_MULTICOLORTINT;
    s.at<uint64_t>(0x18C6) = ChunkC04Offsets::STR_TINT_TAIL;

    // 0x669ce7c..0x669ce99 : "On" at [rbp+0x18E0]
    // 0x669ce7c  movups [rbp+0x18E0],xmm0
    // 0x669ce83  mov qword ptr [rbp+0x18F0],2
    // 0x669ce8e  mov qword ptr [rbp+0x18F8],0xF
    // 0x669ce99  mov word ptr [rbp+0x18E0],0x6E4F
    s.at<Xmm>(0x18E0) = zero0;
    s.at<uint64_t>(0x18F0) = 2;
    s.at<uint64_t>(0x18F8) = 0x0F;
    s.at<uint16_t>(0x18E0) = ChunkC04Offsets::STR_ON;

    // 0x669cea2..0x669ceb0 : range {r15=&0x1880, &0x1900}
    // 0x669cea2  mov [rbp+0x12C8],r15
    // 0x669cea9  lea rax,[rbp+0x1900]
    // 0x669ceb0  mov [rbp+0x12D0],rax
    s.at<void*>(ChunkC04Offsets::RANGE_12C8) = r15;
    s.at<void*>(ChunkC04Offsets::RANGE_12C8 + 8) = s.addr(0x1900);

    // 0x669ceb7..0x669ced1 : map 0x129F8450 <- [Fancy=On, MultiColorTint=On]
    // 0x669ceb7  lea rcx,[0x129F8450]
    // 0x669cebe  mov [rbp+0x1EF0],rcx
    // 0x669cec5  lea rdx,[rbp+0x12C8]
    // 0x669cecc  call 0x7D7890
    // 0x669ced1  nop
    map = (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_MULTI);
    s.at<void*>(ChunkC04Offsets::SLOT_1EF0) = map;
    sub_7d7890(map, s.addr(ChunkC04Offsets::RANGE_12C8));

    // 0x669ced2..0x669cf00 : map 0x129F8490, element "PointLightShading" at [rbp+0x1260]
    // 0x669ced2  lea rax,[0x129F8490]
    // 0x669ced9  mov rdi,rax
    // 0x669cedc  mov [rbp+0x1EF0],rax
    // 0x669cee3  lea rdx,[0xF5B7E07]
    // 0x669ceea  lea r8,[0xF598D3A]
    // 0x669cef1  lea r15,[rbp+0x1260]
    // 0x669cef8  mov rcx,r15
    // 0x669cefb  call 0xF2EA00
    // 0x669cf00  nop
    void* rdi = (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_A);
    s.at<void*>(ChunkC04Offsets::SLOT_1EF0) = rdi;
    const void* litName = (const void*)(imageBase() + ChunkC04Offsets::LIT_POINTLIGHTSHADING);
    const void* litTail = (const void*)(imageBase() + ChunkC04Offsets::LIT_PLS_TAIL);
    r15 = s.addr(ChunkC04Offsets::ELEM_1260);
    boundary::sub_f2ea00(r15, litName, litTail);

    // 0x669cf01..0x669cf2c : range {&0x1260, &0x12A0}, map 0x129F8490
    // 0x669cf01  mov [rbp+0x12D8],r15
    // 0x669cf08  lea rax,[rbp+0x12A0]
    // 0x669cf0f  mov [rbp+0x12E0],rax
    // 0x669cf16  mov [rbp+0x1EF8],rdi
    // 0x669cf1d  lea rdx,[rbp+0x12D8]
    // 0x669cf24  mov rcx,rdi
    // 0x669cf27  call 0x7D7890
    // 0x669cf2c  nop
    s.at<void*>(ChunkC04Offsets::RANGE_12D8) = r15;
    s.at<void*>(ChunkC04Offsets::RANGE_12D8 + 8) = s.addr(0x12A0);
    s.at<void*>(ChunkC04Offsets::SLOT_1EF8) = rdi;
    sub_7d7890(rdi, s.addr(ChunkC04Offsets::RANGE_12D8));

    // 0x669cf2d..0x669cf58 : map 0x129F84D0, element "PointLightShading" at [rbp+0x1F28]
    // 0x669cf2d  lea r15,[0x129F84D0]
    // 0x669cf34  mov [rbp+0x1EF8],r15
    // 0x669cf3b  lea rdx,[0xF5B7E07]
    // 0x669cf42  lea r8,[0xF598D3A]
    // 0x669cf49  lea rdi,[rbp+0x1F28]
    // 0x669cf50  mov rcx,rdi
    // 0x669cf53  call 0xF2EA00
    // 0x669cf58  nop
    r15 = (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_MULTI);
    s.at<void*>(ChunkC04Offsets::SLOT_1EF8) = r15;
    rdi = s.addr(ChunkC04Offsets::ELEM_1F28);
    boundary::sub_f2ea00(rdi, litName, litTail);

    // 0x669cf59..0x669cf95 : "MultiColorTint" at [rbp+0x1F68]
    // 0x669cf59  mov qword ptr [rbp+0x1F70],0
    // 0x669cf64  mov qword ptr [rbp+0x1F78],0xE
    // 0x669cf6f  mov qword ptr [rbp+0x1F80],0xF
    // 0x669cf7a  mov rax,0x6C6F4369746C754D
    // 0x669cf84  mov [rbp+0x1F68],rax
    // 0x669cf8b  mov rax,0x746E6954726F6C6F
    // 0x669cf95  mov [rbp+0x1F6E],rax
    s.at<uint64_t>(0x1F70) = 0;
    s.at<uint64_t>(0x1F78) = 0x0E;
    s.at<uint64_t>(0x1F80) = 0x0F;
    s.at<uint64_t>(0x1F68) = ChunkC04Offsets::STR_MULTICOLORTINT;
    s.at<uint64_t>(0x1F6E) = ChunkC04Offsets::STR_TINT_TAIL;

    // 0x669cf9c..0x669cfbc : "On" at [rbp+0x1F88]
    // 0x669cf9c  xorps xmm0,xmm0
    // 0x669cf9f  movups [rbp+0x1F88],xmm0
    // 0x669cfa6  mov qword ptr [rbp+0x1F98],2
    // 0x669cfb1  mov qword ptr [rbp+0x1FA0],0xF
    // 0x669cfbc  mov word ptr [rbp+0x1F88],0x6E4F
    Xmm zero0b{};
    s.at<Xmm>(0x1F88) = zero0b;
    s.at<uint64_t>(0x1F98) = 2;
    s.at<uint64_t>(0x1FA0) = 0x0F;
    s.at<uint16_t>(0x1F88) = ChunkC04Offsets::STR_ON;

    // 0x669cfc5..0x669cff0 : range {&0x1F28, &0x1FA8}, map 0x129F84D0
    // 0x669cfc5  mov [rbp+0x12E8],rdi
    // 0x669cfcc  lea rax,[rbp+0x1FA8]
    // 0x669cfd3  mov [rbp+0x12F0],rax
    // 0x669cfda  mov [rbp+0x1F00],r15
    // 0x669cfe1  lea rdx,[rbp+0x12E8]
    // 0x669cfe8  mov rcx,r15
    // 0x669cfeb  call 0x7D7890
    // 0x669cff0  nop
    s.at<void*>(ChunkC04Offsets::RANGE_12E8) = rdi;
    s.at<void*>(ChunkC04Offsets::RANGE_12E8 + 8) = s.addr(0x1FA8);
    s.at<void*>(ChunkC04Offsets::SLOT_1F00) = r15;
    sub_7d7890(r15, s.addr(ChunkC04Offsets::RANGE_12E8));

    // 0x669cff1..0x669d01c : map 0x129F8510, element "PointLightShading" at [rbp+0x1FD0]
    // 0x669cff1  lea r15,[0x129F8510]
    // 0x669cff8  mov [rbp+0x1F00],r15
    // 0x669cfff  lea rdx,[0xF5B7E07]
    // 0x669d006  lea r8,[0xF598D3A]
    // 0x669d00d  lea rdi,[rbp+0x1FD0]
    // 0x669d014  mov rcx,rdi
    // 0x669d017  call 0xF2EA00
    // 0x669d01c  nop
    r15 = (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY);
    s.at<void*>(ChunkC04Offsets::SLOT_1F00) = r15;
    rdi = s.addr(ChunkC04Offsets::ELEM_1FD0);
    boundary::sub_f2ea00(rdi, litName, litTail);

    // 0x669d01d..0x669d04e : "Fancy" at [rbp+0x2010] (ebx/sil reused)
    // 0x669d01d  mov qword ptr [rbp+0x2020],5
    // 0x669d028  mov qword ptr [rbp+0x2028],0xF
    // 0x669d033  mov qword ptr [rbp+0x2015],0
    // 0x669d03e  mov dword ptr [rbp+0x201C],0
    // 0x669d048  mov [rbp+0x2010],ebx
    // 0x669d04e  mov [rbp+0x2014],sil
    s.at<uint64_t>(0x2020) = 5;
    s.at<uint64_t>(0x2028) = 0x0F;
    s.at<uint64_t>(0x2015) = 0;
    s.at<uint32_t>(0x201C) = 0;
    s.at<uint32_t>(0x2010) = ebx;
    s.at<uint8_t>(0x2014) = sil;

    // 0x669d055..0x669d075 : "On" at [rbp+0x2030]
    // 0x669d055  xorps xmm0,xmm0
    // 0x669d058  movups [rbp+0x2030],xmm0
    // 0x669d05f  mov qword ptr [rbp+0x2040],2
    // 0x669d06a  mov qword ptr [rbp+0x2048],0xF
    // 0x669d075  mov word ptr [rbp+0x2030],0x6E4F
    Xmm zero0c{};
    s.at<Xmm>(0x2030) = zero0c;
    s.at<uint64_t>(0x2040) = 2;
    s.at<uint64_t>(0x2048) = 0x0F;
    s.at<uint16_t>(0x2030) = ChunkC04Offsets::STR_ON;

    // 0x669d07e..0x669d0a9 : range {&0x1FD0, &0x2050}, map 0x129F8510
    // 0x669d07e  mov [rbp+0x12F8],rdi
    // 0x669d085  lea rax,[rbp+0x2050]
    // 0x669d08c  mov [rbp+0x1300],rax
    // 0x669d093  mov [rbp+0x1F08],r15
    // 0x669d09a  lea rdx,[rbp+0x12F8]
    // 0x669d0a1  mov rcx,r15
    // 0x669d0a4  call 0x7D7890
    // 0x669d0a9  nop
    s.at<void*>(ChunkC04Offsets::RANGE_12F8) = rdi;
    s.at<void*>(ChunkC04Offsets::RANGE_12F8 + 8) = s.addr(0x2050);
    s.at<void*>(ChunkC04Offsets::SLOT_1F08) = r15;
    sub_7d7890(r15, s.addr(ChunkC04Offsets::RANGE_12F8));

    // 0x669d0aa..0x669d0d5 : map 0x129F8550, element "PointLightShading" at [rbp+0x1BB0]
    // 0x669d0aa  lea rax,[0x129F8550]
    // 0x669d0b1  mov [rbp+0x1F08],rax
    // 0x669d0b8  lea rdx,[0xF5B7E07]
    // 0x669d0bf  lea r8,[0xF598D3A]
    // 0x669d0c6  lea r15,[rbp+0x1BB0]
    // 0x669d0cd  mov rcx,r15
    // 0x669d0d0  call 0xF2EA00
    // 0x669d0d5  nop
    void* lastMap = (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY_MULTI);
    s.at<void*>(ChunkC04Offsets::SLOT_1F08) = lastMap;
    r15 = s.addr(ChunkC04Offsets::ELEM_1BB0);
    boundary::sub_f2ea00(r15, litName, litTail);

    // 0x669d0d6..0x669d107 : "Fancy" at [rbp+0x1BF0] (ebx/sil reused)
    // 0x669d0d6  mov qword ptr [rbp+0x1C00],5
    // 0x669d0e1  mov qword ptr [rbp+0x1C08],0xF
    // 0x669d0ec  mov qword ptr [rbp+0x1BF5],0
    // 0x669d0f7  mov dword ptr [rbp+0x1BFC],0
    // 0x669d101  mov [rbp+0x1BF0],ebx
    // 0x669d107  mov [rbp+0x1BF4],sil
    s.at<uint64_t>(0x1C00) = 5;
    s.at<uint64_t>(0x1C08) = 0x0F;
    s.at<uint64_t>(0x1BF5) = 0;
    s.at<uint32_t>(0x1BFC) = 0;
    s.at<uint32_t>(0x1BF0) = ebx;
    s.at<uint8_t>(0x1BF4) = sil;

    // 0x669d10e..0x669d12e : "On" at [rbp+0x1C10]
    // 0x669d10e  xorps xmm0,xmm0
    // 0x669d111  movups [rbp+0x1C10],xmm0
    // 0x669d118  mov qword ptr [rbp+0x1C20],2
    // 0x669d123  mov qword ptr [rbp+0x1C28],0xF
    // 0x669d12e  mov word ptr [rbp+0x1C10],0x6E4F
    Xmm zero0d{};
    s.at<Xmm>(0x1C10) = zero0d;
    s.at<uint64_t>(0x1C20) = 2;
    s.at<uint64_t>(0x1C28) = 0x0F;
    s.at<uint16_t>(0x1C10) = ChunkC04Offsets::STR_ON;

    // 0x669d137..0x669d173 : "MultiColorTint" at [rbp+0x1C30] (tail store before head)
    // 0x669d137  mov qword ptr [rbp+0x1C38],0
    // 0x669d142  mov qword ptr [rbp+0x1C40],0xE
    // 0x669d14d  mov qword ptr [rbp+0x1C48],0xF
    // 0x669d158  mov rax,0x746E6954726F6C6F
    // 0x669d162  mov [rbp+0x1C36],rax
    // 0x669d169  mov rax,0x6C6F4369746C754D
    // 0x669d173  mov [rbp+0x1C30],rax
    s.at<uint64_t>(0x1C38) = 0;
    s.at<uint64_t>(0x1C40) = 0x0E;
    s.at<uint64_t>(0x1C48) = 0x0F;
    s.at<uint64_t>(0x1C36) = ChunkC04Offsets::STR_TINT_TAIL;
    s.at<uint64_t>(0x1C30) = ChunkC04Offsets::STR_MULTICOLORTINT;

    // 0x669d17a..0x669d197 : "On" at [rbp+0x1C50]
    // 0x669d17a  movups [rbp+0x1C50],xmm0
    // 0x669d181  mov qword ptr [rbp+0x1C60],2
    // 0x669d18c  mov qword ptr [rbp+0x1C68],0xF
    // 0x669d197  mov word ptr [rbp+0x1C50],0x6E4F
    s.at<Xmm>(0x1C50) = zero0d;
    s.at<uint64_t>(0x1C60) = 2;
    s.at<uint64_t>(0x1C68) = 0x0F;
    s.at<uint16_t>(0x1C50) = ChunkC04Offsets::STR_ON;

    // 0x669d1a0..0x669d1c8 : range {&0x1BB0, &0x1C70}, map 0x129F8550
    // 0x669d1a0  mov [rbp+0x1308],r15
    // 0x669d1a7  lea rax,[rbp+0x1C70]
    // 0x669d1ae  mov [rbp+0x1310],rax
    // 0x669d1b5  lea rcx,[0x129F8550]
    // 0x669d1bc  lea rdx,[rbp+0x1308]
    // 0x669d1c3  call 0x7D7890
    // 0x669d1c8  nop
    s.at<void*>(ChunkC04Offsets::RANGE_1308) = r15;
    s.at<void*>(ChunkC04Offsets::RANGE_1308 + 8) = s.addr(0x1C70);
    sub_7d7890((void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY_MULTI),
               s.addr(ChunkC04Offsets::RANGE_1308));

    // 0x669d1c9..0x669d254 : destroy the twelve scratch strings, in exe order
    // 0x669d1c9  lea rcx,[rbp+0x1C30]
    // 0x669d1d0  call 0x9B250
    // 0x669d1d5  lea rcx,[rbp+0x1BF0]
    // 0x669d1dc  call 0x9B250
    // 0x669d1e1  lea rcx,[rbp+0x1BB0]
    // 0x669d1e8  call 0x9B250
    // 0x669d1ed  lea rcx,[rbp+0x2010]
    // 0x669d1f4  call 0x9B250
    // 0x669d1f9  lea rcx,[rbp+0x1FD0]
    // 0x669d200  call 0x9B250
    // 0x669d205  lea rcx,[rbp+0x1F68]
    // 0x669d20c  call 0x9B250
    // 0x669d211  lea rcx,[rbp+0x1F28]
    // 0x669d218  call 0x9B250
    // 0x669d21d  lea rcx,[rbp+0x1260]
    // 0x669d224  call 0x9B250
    // 0x669d229  lea rcx,[rbp+0x18C0]
    // 0x669d230  call 0x9B250
    // 0x669d235  lea rcx,[rbp+0x1880]
    // 0x669d23c  call 0x9B250
    // 0x669d241  lea rcx,[rbp+0x17A0]
    // 0x669d248  call 0x9B250
    // 0x669d24d  lea rcx,[rbp+0x1830]
    // 0x669d254  call 0x9B250
    boundary::sub_9b250(s.addr(0x1C30));
    boundary::sub_9b250(s.addr(0x1BF0));
    boundary::sub_9b250(s.addr(0x1BB0));
    boundary::sub_9b250(s.addr(0x2010));
    boundary::sub_9b250(s.addr(0x1FD0));
    boundary::sub_9b250(s.addr(0x1F68));
    boundary::sub_9b250(s.addr(0x1F28));
    boundary::sub_9b250(s.addr(0x1260));
    boundary::sub_9b250(s.addr(0x18C0));
    boundary::sub_9b250(s.addr(0x1880));
    boundary::sub_9b250(s.addr(0x17A0));
    boundary::sub_9b250(s.addr(0x1830));

    // 0x669d259..0x669d27f : atexit-style hook, guard A release, restore rdi/rsi
    // 0x669d259  lea rcx,[0x66A0130]
    // 0x669d260  call 0xE935740
    // 0x669d265  lea rcx,[0x129F8590]
    // 0x669d26c  call 0xE938D70
    // 0x669d271  mov rdi,[rbp+0x2060]
    // 0x669d278  mov rsi,[rbp+0x2050]
    // 0x669d27f  jmp 0x6698F94
    boundary::sub_e935740((void*)(imageBase() + ChunkC04Offsets::INIT_FN_A));
    boundary::sub_e938d70((void*)(imageBase() + ChunkC04Offsets::GUARD_A));
    s.rdi = s.at<uint64_t>(ChunkC04Offsets::SLOT_2060);
    s.rsi = s.at<uint64_t>(ChunkC04Offsets::SLOT_2050);
    return 0x6698F94; // 0x669d27f  jmp 0x6698F94
    } // end block A

loc_669d284:
    {
    // 0x669d284..0x669d297 : guard B acquire, skip when already initialised
    // 0x669d284  lea rcx,[0x129F8718]
    // 0x669d28b  call 0xE938CB0
    // 0x669d290  cmp dword ptr [0x129F8718],0xFFFFFFFF
    // 0x669d297  jne 0x6698FCA
    boundary::sub_e938cb0((void*)(imageBase() + ChunkC04Offsets::GUARD_B));
    if (*reinterpret_cast<uint32_t*>(imageBase() + ChunkC04Offsets::GUARD_B) != 0xFFFFFFFFu) {
        return 0x6698FCA; // 0x669d297  jne 0x6698FCA
    }

    // 0x669d29d : rdi := rsi (rsi is restored from rdi at the chunk tail)
    // 0x669d29d  mov rdi,rsi
    s.rdi = s.rsi;
    uint64_t strp = 0;

    // 0x669d2a0..0x669d2e8 : slot 0x40 (family 1, key 0x129F8390)
    // 0x669d2a0  lea rdx,[0x129F8390]
    // 0x669d2a7  lea rcx,[rbp+0x40]
    // 0x669d2ab  lea r8,[rbp+0x1BB0]
    // 0x669d2b2  call 0xAA710
    // 0x669d2b7  nop
    // 0x669d2b8  lea rsi,[0xF5F4EA7]
    // 0x669d2bf  mov [rbp+0x1318],rsi
    // 0x669d2c6  mov qword ptr [rbp+0x1320],0x12
    // 0x669d2d1  lea rcx,[0x129F8598]
    // 0x669d2d8  lea rdx,[rbp+0x1318]
    // 0x669d2df  lea r8,[rbp+0x40]
    // 0x669d2e3  call 0x66A02D0
    // 0x669d2e8  nop
    sub_aa710(s.addr(0x40), (void*)(imageBase() + ChunkC04Offsets::KEY_MULTI), s.addr(0x1BB0));
    strp = (uint64_t)(imageBase() + ChunkC04Offsets::LIT_ITEMTEXTURED);
    s.at<uint64_t>(0x1318) = strp;
    s.at<uint64_t>(0x1320) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1), s.addr(0x1318), s.addr(0x40));

    // 0x669d2e9..0x669d330 : slot 0x80 (family 1, key 0x129F83D0)
    // 0x669d2e9  lea rdx,[0x129F83D0]
    // 0x669d2f0  lea rcx,[rbp+0x80]
    // 0x669d2f7  lea r8,[rbp+0x1BB0]
    // 0x669d2fe  call 0xAA710
    // 0x669d303  nop
    // 0x669d304  mov [rbp+0x1328],rsi
    // 0x669d30b  mov qword ptr [rbp+0x1330],0x12
    // 0x669d316  lea rcx,[0x129F85A8]
    // 0x669d31d  lea rdx,[rbp+0x1328]
    // 0x669d324  lea r8,[rbp+0x80]
    // 0x669d32b  call 0x66A02D0
    // 0x669d330  nop
    sub_aa710(s.addr(0x80), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_A), s.addr(0x1BB0));
    s.at<uint64_t>(0x1328) = strp;
    s.at<uint64_t>(0x1330) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x10), s.addr(0x1328), s.addr(0x80));

    // 0x669d331..0x669d378 : slot 0xC0 (family 1, key 0x129F8410)
    // 0x669d331  lea rdx,[0x129F8410]
    // 0x669d338  lea rcx,[rbp+0xC0]
    // 0x669d33f  lea r8,[rbp+0x1BB0]
    // 0x669d346  call 0xAA710
    // 0x669d34b  nop
    // 0x669d34c  mov [rbp+0x1338],rsi
    // 0x669d353  mov qword ptr [rbp+0x1340],0x12
    // 0x669d35e  lea rcx,[0x129F85B8]
    // 0x669d365  lea rdx,[rbp+0x1338]
    // 0x669d36c  lea r8,[rbp+0xC0]
    // 0x669d373  call 0x66A02D0
    // 0x669d378  nop
    sub_aa710(s.addr(0xC0), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_B), s.addr(0x1BB0));
    s.at<uint64_t>(0x1338) = strp;
    s.at<uint64_t>(0x1340) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x20), s.addr(0x1338), s.addr(0xC0));

    // 0x669d379..0x669d3c0 : slot 0x100 (family 1, key 0x129F8450)
    // 0x669d379  lea rdx,[0x129F8450]
    // 0x669d380  lea rcx,[rbp+0x100]
    // 0x669d387  lea r8,[rbp+0x1BB0]
    // 0x669d38e  call 0xAA710
    // 0x669d393  nop
    // 0x669d394  mov [rbp+0x1348],rsi
    // 0x669d39b  mov qword ptr [rbp+0x1350],0x12
    // 0x669d3a6  lea rcx,[0x129F85C8]
    // 0x669d3ad  lea rdx,[rbp+0x1348]
    // 0x669d3b4  lea r8,[rbp+0x100]
    // 0x669d3bb  call 0x66A02D0
    // 0x669d3c0  nop
    sub_aa710(s.addr(0x100), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1348) = strp;
    s.at<uint64_t>(0x1350) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x30), s.addr(0x1348), s.addr(0x100));

    // 0x669d3c1..0x669d408 : slot 0x140 (family 1, key 0x129F8490)
    // 0x669d3c1  lea rdx,[0x129F8490]
    // 0x669d3c8  lea rcx,[rbp+0x140]
    // 0x669d3cf  lea r8,[rbp+0x1BB0]
    // 0x669d3d6  call 0xAA710
    // 0x669d3db  nop
    // 0x669d3dc  mov [rbp+0x1358],rsi
    // 0x669d3e3  mov qword ptr [rbp+0x1360],0x12
    // 0x669d3ee  lea rcx,[0x129F85D8]
    // 0x669d3f5  lea rdx,[rbp+0x1358]
    // 0x669d3fc  lea r8,[rbp+0x140]
    // 0x669d403  call 0x66A02D0
    // 0x669d408  nop
    sub_aa710(s.addr(0x140), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_A), s.addr(0x1BB0));
    s.at<uint64_t>(0x1358) = strp;
    s.at<uint64_t>(0x1360) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x40), s.addr(0x1358), s.addr(0x140));

    // 0x669d409..0x669d450 : slot 0x180 (family 1, key 0x129F84D0)
    // 0x669d409  lea rdx,[0x129F84D0]
    // 0x669d410  lea rcx,[rbp+0x180]
    // 0x669d417  lea r8,[rbp+0x1BB0]
    // 0x669d41e  call 0xAA710
    // 0x669d423  nop
    // 0x669d424  mov [rbp+0x1368],rsi
    // 0x669d42b  mov qword ptr [rbp+0x1370],0x12
    // 0x669d436  lea rcx,[0x129F85E8]
    // 0x669d43d  lea rdx,[rbp+0x1368]
    // 0x669d444  lea r8,[rbp+0x180]
    // 0x669d44b  call 0x66A02D0
    // 0x669d450  nop
    sub_aa710(s.addr(0x180), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1368) = strp;
    s.at<uint64_t>(0x1370) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x50), s.addr(0x1368), s.addr(0x180));

    // 0x669d451..0x669d498 : slot 0x1C0 (family 1, key 0x129F8510)
    // 0x669d451  lea rdx,[0x129F8510]
    // 0x669d458  lea rcx,[rbp+0x1C0]
    // 0x669d45f  lea r8,[rbp+0x1BB0]
    // 0x669d466  call 0xAA710
    // 0x669d46b  nop
    // 0x669d46c  mov [rbp+0x1378],rsi
    // 0x669d473  mov qword ptr [rbp+0x1380],0x12
    // 0x669d47e  lea rcx,[0x129F85F8]
    // 0x669d485  lea rdx,[rbp+0x1378]
    // 0x669d48c  lea r8,[rbp+0x1C0]
    // 0x669d493  call 0x66A02D0
    // 0x669d498  nop
    sub_aa710(s.addr(0x1C0), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY), s.addr(0x1BB0));
    s.at<uint64_t>(0x1378) = strp;
    s.at<uint64_t>(0x1380) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x60), s.addr(0x1378), s.addr(0x1C0));

    // 0x669d499..0x669d4e0 : slot 0x200 (family 1, key 0x129F8550)
    // 0x669d499  lea rdx,[0x129F8550]
    // 0x669d4a0  lea rcx,[rbp+0x200]
    // 0x669d4a7  lea r8,[rbp+0x1BB0]
    // 0x669d4ae  call 0xAA710
    // 0x669d4b3  nop
    // 0x669d4b4  mov [rbp+0x1388],rsi
    // 0x669d4bb  mov qword ptr [rbp+0x1390],0x12
    // 0x669d4c6  lea rcx,[0x129F8608]
    // 0x669d4cd  lea rdx,[rbp+0x1388]
    // 0x669d4d4  lea r8,[rbp+0x200]
    // 0x669d4db  call 0x66A02D0
    // 0x669d4e0  nop
    sub_aa710(s.addr(0x200), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1388) = strp;
    s.at<uint64_t>(0x1390) = ChunkC04Offsets::LIT_ITEMTEXTURED_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY1 + 0x70), s.addr(0x1388), s.addr(0x200));

    // 0x669d4e1..0x669d52f : slot 0x240 (family 2, key 0x129F8390)
    // 0x669d4e1  lea rdx,[0x129F8390]
    // 0x669d4e8  lea rcx,[rbp+0x240]
    // 0x669d4ef  lea r8,[rbp+0x1BB0]
    // 0x669d4f6  call 0xAA710
    // 0x669d4fb  nop
    // 0x669d4fc  lea rsi,[0xF5F4E8D]
    // 0x669d503  mov [rbp+0x1398],rsi
    // 0x669d50a  mov qword ptr [rbp+0x13A0],0x19
    // 0x669d515  lea rcx,[0x129F8618]
    // 0x669d51c  lea rdx,[rbp+0x1398]
    // 0x669d523  lea r8,[rbp+0x240]
    // 0x669d52a  call 0x66A02D0
    // 0x669d52f  nop
    sub_aa710(s.addr(0x240), (void*)(imageBase() + ChunkC04Offsets::KEY_MULTI), s.addr(0x1BB0));
    strp = (uint64_t)(imageBase() + ChunkC04Offsets::LIT_ITEMPREPASS);
    s.at<uint64_t>(0x1398) = strp;
    s.at<uint64_t>(0x13A0) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2), s.addr(0x1398), s.addr(0x240));

    // 0x669d530..0x669d577 : slot 0x280 (family 2, key 0x129F83D0)
    // 0x669d530  lea rdx,[0x129F83D0]
    // 0x669d537  lea rcx,[rbp+0x280]
    // 0x669d53e  lea r8,[rbp+0x1BB0]
    // 0x669d545  call 0xAA710
    // 0x669d54a  nop
    // 0x669d54b  mov [rbp+0x13A8],rsi
    // 0x669d552  mov qword ptr [rbp+0x13B0],0x19
    // 0x669d55d  lea rcx,[0x129F8628]
    // 0x669d564  lea rdx,[rbp+0x13A8]
    // 0x669d56b  lea r8,[rbp+0x280]
    // 0x669d572  call 0x66A02D0
    // 0x669d577  nop
    sub_aa710(s.addr(0x280), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_A), s.addr(0x1BB0));
    s.at<uint64_t>(0x13A8) = strp;
    s.at<uint64_t>(0x13B0) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x10), s.addr(0x13A8), s.addr(0x280));

    // 0x669d578..0x669d5bf : slot 0x2C0 (family 2, key 0x129F8410)
    // 0x669d578  lea rdx,[0x129F8410]
    // 0x669d57f  lea rcx,[rbp+0x2C0]
    // 0x669d586  lea r8,[rbp+0x1BB0]
    // 0x669d58d  call 0xAA710
    // 0x669d592  nop
    // 0x669d593  mov [rbp+0x13B8],rsi
    // 0x669d59a  mov qword ptr [rbp+0x13C0],0x19
    // 0x669d5a5  lea rcx,[0x129F8638]
    // 0x669d5ac  lea rdx,[rbp+0x13B8]
    // 0x669d5b3  lea r8,[rbp+0x2C0]
    // 0x669d5ba  call 0x66A02D0
    // 0x669d5bf  nop
    sub_aa710(s.addr(0x2C0), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_B), s.addr(0x1BB0));
    s.at<uint64_t>(0x13B8) = strp;
    s.at<uint64_t>(0x13C0) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x20), s.addr(0x13B8), s.addr(0x2C0));

    // 0x669d5c0..0x669d607 : slot 0x300 (family 2, key 0x129F8450)
    // 0x669d5c0  lea rdx,[0x129F8450]
    // 0x669d5c7  lea rcx,[rbp+0x300]
    // 0x669d5ce  lea r8,[rbp+0x1BB0]
    // 0x669d5d5  call 0xAA710
    // 0x669d5da  nop
    // 0x669d5db  mov [rbp+0x13C8],rsi
    // 0x669d5e2  mov qword ptr [rbp+0x13D0],0x19
    // 0x669d5ed  lea rcx,[0x129F8648]
    // 0x669d5f4  lea rdx,[rbp+0x13C8]
    // 0x669d5fb  lea r8,[rbp+0x300]
    // 0x669d602  call 0x66A02D0
    // 0x669d607  nop
    sub_aa710(s.addr(0x300), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x13C8) = strp;
    s.at<uint64_t>(0x13D0) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x30), s.addr(0x13C8), s.addr(0x300));

    // 0x669d608..0x669d64f : slot 0x340 (family 2, key 0x129F8490)
    // 0x669d608  lea rdx,[0x129F8490]
    // 0x669d60f  lea rcx,[rbp+0x340]
    // 0x669d616  lea r8,[rbp+0x1BB0]
    // 0x669d61d  call 0xAA710
    // 0x669d622  nop
    // 0x669d623  mov [rbp+0x13D8],rsi
    // 0x669d62a  mov qword ptr [rbp+0x13E0],0x19
    // 0x669d635  lea rcx,[0x129F8658]
    // 0x669d63c  lea rdx,[rbp+0x13D8]
    // 0x669d643  lea r8,[rbp+0x340]
    // 0x669d64a  call 0x66A02D0
    // 0x669d64f  nop
    sub_aa710(s.addr(0x340), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_A), s.addr(0x1BB0));
    s.at<uint64_t>(0x13D8) = strp;
    s.at<uint64_t>(0x13E0) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x40), s.addr(0x13D8), s.addr(0x340));

    // 0x669d650..0x669d697 : slot 0x380 (family 2, key 0x129F84D0)
    // 0x669d650  lea rdx,[0x129F84D0]
    // 0x669d657  lea rcx,[rbp+0x380]
    // 0x669d65e  lea r8,[rbp+0x1BB0]
    // 0x669d665  call 0xAA710
    // 0x669d66a  nop
    // 0x669d66b  mov [rbp+0x13E8],rsi
    // 0x669d672  mov qword ptr [rbp+0x13F0],0x19
    // 0x669d67d  lea rcx,[0x129F8668]
    // 0x669d684  lea rdx,[rbp+0x13E8]
    // 0x669d68b  lea r8,[rbp+0x380]
    // 0x669d692  call 0x66A02D0
    // 0x669d697  nop
    sub_aa710(s.addr(0x380), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x13E8) = strp;
    s.at<uint64_t>(0x13F0) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x50), s.addr(0x13E8), s.addr(0x380));

    // 0x669d698..0x669d6df : slot 0x3C0 (family 2, key 0x129F8510)
    // 0x669d698  lea rdx,[0x129F8510]
    // 0x669d69f  lea rcx,[rbp+0x3C0]
    // 0x669d6a6  lea r8,[rbp+0x1BB0]
    // 0x669d6ad  call 0xAA710
    // 0x669d6b2  nop
    // 0x669d6b3  mov [rbp+0x13F8],rsi
    // 0x669d6ba  mov qword ptr [rbp+0x1400],0x19
    // 0x669d6c5  lea rcx,[0x129F8678]
    // 0x669d6cc  lea rdx,[rbp+0x13F8]
    // 0x669d6d3  lea r8,[rbp+0x3C0]
    // 0x669d6da  call 0x66A02D0
    // 0x669d6df  nop
    sub_aa710(s.addr(0x3C0), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY), s.addr(0x1BB0));
    s.at<uint64_t>(0x13F8) = strp;
    s.at<uint64_t>(0x1400) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x60), s.addr(0x13F8), s.addr(0x3C0));

    // 0x669d6e0..0x669d727 : slot 0x400 (family 2, key 0x129F8550)
    // 0x669d6e0  lea rdx,[0x129F8550]
    // 0x669d6e7  lea rcx,[rbp+0x400]
    // 0x669d6ee  lea r8,[rbp+0x1BB0]
    // 0x669d6f5  call 0xAA710
    // 0x669d6fa  nop
    // 0x669d6fb  mov [rbp+0x1408],rsi
    // 0x669d702  mov qword ptr [rbp+0x1410],0x19
    // 0x669d70d  lea rcx,[0x129F8688]
    // 0x669d714  lea rdx,[rbp+0x1408]
    // 0x669d71b  lea r8,[rbp+0x400]
    // 0x669d722  call 0x66A02D0
    // 0x669d727  nop
    sub_aa710(s.addr(0x400), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1408) = strp;
    s.at<uint64_t>(0x1410) = ChunkC04Offsets::LIT_ITEMPREPASS_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY2 + 0x70), s.addr(0x1408), s.addr(0x400));

    // 0x669d728..0x669d776 : slot 0x440 (family 3, key 0x129F8390)
    // 0x669d728  lea rdx,[0x129F8390]
    // 0x669d72f  lea rcx,[rbp+0x440]
    // 0x669d736  lea r8,[rbp+0x1BB0]
    // 0x669d73d  call 0xAA710
    // 0x669d742  nop
    // 0x669d743  lea rsi,[0xF5F4EBA]
    // 0x669d74a  mov [rbp+0x1418],rsi
    // 0x669d751  mov qword ptr [rbp+0x1420],0x1C
    // 0x669d75c  lea rcx,[0x129F8698]
    // 0x669d763  lea rdx,[rbp+0x1418]
    // 0x669d76a  lea r8,[rbp+0x440]
    // 0x669d771  call 0x66A02D0
    // 0x669d776  nop
    sub_aa710(s.addr(0x440), (void*)(imageBase() + ChunkC04Offsets::KEY_MULTI), s.addr(0x1BB0));
    strp = (uint64_t)(imageBase() + ChunkC04Offsets::LIT_ITEMFORWARDPBR);
    s.at<uint64_t>(0x1418) = strp;
    s.at<uint64_t>(0x1420) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3), s.addr(0x1418), s.addr(0x440));

    // 0x669d777..0x669d7be : slot 0x480 (family 3, key 0x129F83D0)
    // 0x669d777  lea rdx,[0x129F83D0]
    // 0x669d77e  lea rcx,[rbp+0x480]
    // 0x669d785  lea r8,[rbp+0x1BB0]
    // 0x669d78c  call 0xAA710
    // 0x669d791  nop
    // 0x669d792  mov [rbp+0x1428],rsi
    // 0x669d799  mov qword ptr [rbp+0x1430],0x1C
    // 0x669d7a4  lea rcx,[0x129F86A8]
    // 0x669d7ab  lea rdx,[rbp+0x1428]
    // 0x669d7b2  lea r8,[rbp+0x480]
    // 0x669d7b9  call 0x66A02D0
    // 0x669d7be  nop
    sub_aa710(s.addr(0x480), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_A), s.addr(0x1BB0));
    s.at<uint64_t>(0x1428) = strp;
    s.at<uint64_t>(0x1430) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x10), s.addr(0x1428), s.addr(0x480));

    // 0x669d7bf..0x669d806 : slot 0x4C0 (family 3, key 0x129F8410)
    // 0x669d7bf  lea rdx,[0x129F8410]
    // 0x669d7c6  lea rcx,[rbp+0x4C0]
    // 0x669d7cd  lea r8,[rbp+0x1BB0]
    // 0x669d7d4  call 0xAA710
    // 0x669d7d9  nop
    // 0x669d7da  mov [rbp+0x1438],rsi
    // 0x669d7e1  mov qword ptr [rbp+0x1440],0x1C
    // 0x669d7ec  lea rcx,[0x129F86B8]
    // 0x669d7f3  lea rdx,[rbp+0x1438]
    // 0x669d7fa  lea r8,[rbp+0x4C0]
    // 0x669d801  call 0x66A02D0
    // 0x669d806  nop
    sub_aa710(s.addr(0x4C0), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_B), s.addr(0x1BB0));
    s.at<uint64_t>(0x1438) = strp;
    s.at<uint64_t>(0x1440) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x20), s.addr(0x1438), s.addr(0x4C0));

    // 0x669d807..0x669d84e : slot 0x500 (family 3, key 0x129F8450)
    // 0x669d807  lea rdx,[0x129F8450]
    // 0x669d80e  lea rcx,[rbp+0x500]
    // 0x669d815  lea r8,[rbp+0x1BB0]
    // 0x669d81c  call 0xAA710
    // 0x669d821  nop
    // 0x669d822  mov [rbp+0x1448],rsi
    // 0x669d829  mov qword ptr [rbp+0x1450],0x1C
    // 0x669d834  lea rcx,[0x129F86C8]
    // 0x669d83b  lea rdx,[rbp+0x1448]
    // 0x669d842  lea r8,[rbp+0x500]
    // 0x669d849  call 0x66A02D0
    // 0x669d84e  nop
    sub_aa710(s.addr(0x500), (void*)(imageBase() + ChunkC04Offsets::KEY_FANCY_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1448) = strp;
    s.at<uint64_t>(0x1450) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x30), s.addr(0x1448), s.addr(0x500));

    // 0x669d84f..0x669d896 : slot 0x540 (family 3, key 0x129F8490)
    // 0x669d84f  lea rdx,[0x129F8490]
    // 0x669d856  lea rcx,[rbp+0x540]
    // 0x669d85d  lea r8,[rbp+0x1BB0]
    // 0x669d864  call 0xAA710
    // 0x669d869  nop
    // 0x669d86a  mov [rbp+0x1458],rsi
    // 0x669d871  mov qword ptr [rbp+0x1460],0x1C
    // 0x669d87c  lea rcx,[0x129F86D8]
    // 0x669d883  lea rdx,[rbp+0x1458]
    // 0x669d88a  lea r8,[rbp+0x540]
    // 0x669d891  call 0x66A02D0
    // 0x669d896  nop
    sub_aa710(s.addr(0x540), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_A), s.addr(0x1BB0));
    s.at<uint64_t>(0x1458) = strp;
    s.at<uint64_t>(0x1460) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x40), s.addr(0x1458), s.addr(0x540));

    // 0x669d897..0x669d8de : slot 0x580 (family 3, key 0x129F84D0)
    // 0x669d897  lea rdx,[0x129F84D0]
    // 0x669d89e  lea rcx,[rbp+0x580]
    // 0x669d8a5  lea r8,[rbp+0x1BB0]
    // 0x669d8ac  call 0xAA710
    // 0x669d8b1  nop
    // 0x669d8b2  mov [rbp+0x1468],rsi
    // 0x669d8b9  mov qword ptr [rbp+0x1470],0x1C
    // 0x669d8c4  lea rcx,[0x129F86E8]
    // 0x669d8cb  lea rdx,[rbp+0x1468]
    // 0x669d8d2  lea r8,[rbp+0x580]
    // 0x669d8d9  call 0x66A02D0
    // 0x669d8de  nop
    sub_aa710(s.addr(0x580), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1468) = strp;
    s.at<uint64_t>(0x1470) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x50), s.addr(0x1468), s.addr(0x580));

    // 0x669d8df..0x669d926 : slot 0x5C0 (family 3, key 0x129F8510)
    // 0x669d8df  lea rdx,[0x129F8510]
    // 0x669d8e6  lea rcx,[rbp+0x5C0]
    // 0x669d8ed  lea r8,[rbp+0x1BB0]
    // 0x669d8f4  call 0xAA710
    // 0x669d8f9  nop
    // 0x669d8fa  mov [rbp+0x1478],rsi
    // 0x669d901  mov qword ptr [rbp+0x1480],0x1C
    // 0x669d90c  lea rcx,[0x129F86F8]
    // 0x669d913  lea rdx,[rbp+0x1478]
    // 0x669d91a  lea r8,[rbp+0x5C0]
    // 0x669d921  call 0x66A02D0
    // 0x669d926  nop
    sub_aa710(s.addr(0x5C0), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY), s.addr(0x1BB0));
    s.at<uint64_t>(0x1478) = strp;
    s.at<uint64_t>(0x1480) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x60), s.addr(0x1478), s.addr(0x5C0));

    // 0x669d927..0x669d96e : slot 0x600 (family 3, key 0x129F8550)
    // 0x669d927  lea rdx,[0x129F8550]
    // 0x669d92e  lea rcx,[rbp+0x600]
    // 0x669d935  lea r8,[rbp+0x1BB0]
    // 0x669d93c  call 0xAA710
    // 0x669d941  nop
    // 0x669d942  mov [rbp+0x1488],rsi
    // 0x669d949  mov qword ptr [rbp+0x1490],0x1C
    // 0x669d954  lea rcx,[0x129F8708]
    // 0x669d95b  lea rdx,[rbp+0x1488]
    // 0x669d962  lea r8,[rbp+0x600]
    // 0x669d969  call 0x66A02D0
    // 0x669d96e  nop
    sub_aa710(s.addr(0x600), (void*)(imageBase() + ChunkC04Offsets::KEY_PLS_FANCY_MULTI), s.addr(0x1BB0));
    s.at<uint64_t>(0x1488) = strp;
    s.at<uint64_t>(0x1490) = ChunkC04Offsets::LIT_ITEMFORWARDPBR_LEN;
    sub_66a02d0((void*)(imageBase() + ChunkC04Offsets::HASH_FAMILY3 + 0x70), s.addr(0x1488), s.addr(0x600));

    // 0x669d96f..0x669d97e : guard B release, rsi := rdi, leave to 0x6698FCA
    // 0x669d96f  lea rcx,[0x129F8718]
    // 0x669d976  call 0xE938D70
    // 0x669d97b  mov rsi,rdi
    // 0x669d97e  jmp 0x6698FCA
    boundary::sub_e938d70((void*)(imageBase() + ChunkC04Offsets::GUARD_B));
    s.rsi = s.rdi;
    return 0x6698FCA; // 0x669d97e  jmp 0x6698FCA
    } // end block B
} // end chunk_c04

// Verbatim call quotes for liftcheck verification (all calls in 0x669cc4b..0x669d983).
#if 0
0x669cc52  call 0xE938CB0
0x669cc8d  call 0x9B020
0x669cd30  call 0x7D7890
0x669cdd2  call 0x7D7890
0x669cecc  call 0x7D7890
0x669cefb  call 0xF2EA00
0x669cf27  call 0x7D7890
0x669cf53  call 0xF2EA00
0x669cfeb  call 0x7D7890
0x669d017  call 0xF2EA00
0x669d0a4  call 0x7D7890
0x669d0d0  call 0xF2EA00
0x669d1c3  call 0x7D7890
0x669d1d0  call 0x9B250
0x669d1dc  call 0x9B250
0x669d1e8  call 0x9B250
0x669d1f4  call 0x9B250
0x669d200  call 0x9B250
0x669d20c  call 0x9B250
0x669d218  call 0x9B250
0x669d224  call 0x9B250
0x669d230  call 0x9B250
0x669d23c  call 0x9B250
0x669d248  call 0x9B250
0x669d254  call 0x9B250
0x669d260  call 0xE935740
0x669d26c  call 0xE938D70
0x669d28b  call 0xE938CB0
0x669d2b2  call 0xAA710
0x669d2e3  call 0x66A02D0
0x669d2fe  call 0xAA710
0x669d32b  call 0x66A02D0
0x669d346  call 0xAA710
0x669d373  call 0x66A02D0
0x669d38e  call 0xAA710
0x669d3bb  call 0x66A02D0
0x669d3d6  call 0xAA710
0x669d403  call 0x66A02D0
0x669d41e  call 0xAA710
0x669d44b  call 0x66A02D0
0x669d466  call 0xAA710
0x669d493  call 0x66A02D0
0x669d4ae  call 0xAA710
0x669d4db  call 0x66A02D0
0x669d4f6  call 0xAA710
0x669d52a  call 0x66A02D0
0x669d545  call 0xAA710
0x669d572  call 0x66A02D0
0x669d58d  call 0xAA710
0x669d5ba  call 0x66A02D0
0x669d5d5  call 0xAA710
0x669d602  call 0x66A02D0
0x669d61d  call 0xAA710
0x669d64a  call 0x66A02D0
0x669d665  call 0xAA710
0x669d692  call 0x66A02D0
0x669d6ad  call 0xAA710
0x669d6da  call 0x66A02D0
0x669d6f5  call 0xAA710
0x669d722  call 0x66A02D0
0x669d73d  call 0xAA710
0x669d771  call 0x66A02D0
0x669d78c  call 0xAA710
0x669d7b9  call 0x66A02D0
0x669d7d4  call 0xAA710
0x669d801  call 0x66A02D0
0x669d81c  call 0xAA710
0x669d849  call 0x66A02D0
0x669d864  call 0xAA710
0x669d891  call 0x66A02D0
0x669d8ac  call 0xAA710
0x669d8d9  call 0x66A02D0
0x669d8f4  call 0xAA710
0x669d921  call 0x66A02D0
0x669d93c  call 0xAA710
0x669d969  call 0x66A02D0
0x669d976  call 0xE938D70
#endif

LIFT_FN(chunk_c04, "sub_6698e30", 0x6698e30, native::framebuilder::chunk_c04, nullptr);

} // namespace native::framebuilder
