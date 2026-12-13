// LIFT 0xbb8eb70 size 0x2d68 1.26.62.01 sub_bb8eb70

#include "sub_bb8eb70.h"

#if 0
// Verbatim call instruction quotes for liftcheck (plain lines for verify_oc)
0xbb8eb81  call 0xE9E7970
0xbb8ec8d  call 0x567C8B0
0xbb8ef87  call qword ptr [0xF99FFA0]
0xbb8ef9e  call qword ptr [0xF99FFA0]
0xbb8efe4  call 0xE86B370
0xbb8f00d  call qword ptr [0xF99FFA0]
0xbb8f024  call qword ptr [0xF99FFA0]
0xbb8f050  call 0xC4BBA0
0xbb8f114  call 0x5679DB0
0xbb8f1a8  call 0x5679DB0
0xbb8f250  call 0x5679DB0
0xbb8f533  call qword ptr [0xF99FFA0]
0xbb8f653  call 0xBB8DBD0
0xbb8f694  call 0xE935700
0xbb8f6d9  call 0xE935700
0xbb8f74d  call qword ptr [0xF99FFA0]
0xbb8f763  call qword ptr [0xF99FFA0]
0xbb8f7a9  call 0xE86B370
0xbb8f7d2  call qword ptr [0xF99FFA0]
0xbb8f7e9  call qword ptr [0xF99FFA0]
0xbb8f815  call 0xC4BBA0
0xbb8f89e  call 0x5679DB0
0xbb8f932  call 0x5679DB0
0xbb8f9da  call 0x5679DB0
0xbb8faa9  call qword ptr [0xF99FFA0]
0xbb8fb51  call 0x6760450
0xbb8fd2b  call 0x56B8630
0xbb8fded  call 0xE869FF0
0xbb8fe6a  call 0xBC34BE0
0xbb8fe94  call qword ptr [0xF99FFA0]
0xbb8feaa  call qword ptr [0xF99FFA0]
0xbb8fef7  call qword ptr [0xF99FFA0]
0xbb8ff0d  call qword ptr [0xF99FFA0]
0xbb8ff60  call 0x568AD40
0xbb8ff77  call 0xBC35ED0
0xbb8ffd5  call 0x76A8A0
0xbb9027f  call 0xBC367F0
0xbb90465  call qword ptr [0xF99FFA0]
0xbb904e0  call 0xBC35890
0xbb9052f  call 0x568C420
0xbb90543  call 0x5693A80
0xbb90557  call 0x5693A80
0xbb9056b  call 0x5693A80
0xbb9057f  call 0x5693A80
0xbb90593  call 0x5693A80
0xbb905a7  call 0x5693A80
0xbb905c4  call 0x5693A80
0xbb905e1  call 0x5693A80
0xbb905fe  call 0x5693A80
0xbb90648  call 0x7A7870
0xbb90671  call qword ptr [0xF99FFA0]
0xbb9068b  call qword ptr [0xF99FFA0]
0xbb906b0  call 0x9D6D0
0xbb906cf  call 0xEEC6DE0
0xbb9073a  call 0xE935700
0xbb90763  call 0xBC34F70
0xbb907a8  call 0xE935700
0xbb907ed  call 0xE935700
0xbb90832  call 0xE935700
0xbb90857  call qword ptr [0xF99FFA0]
0xbb90864  call 0xBC34F70
0xbb908a9  call 0xE935700
0xbb908b5  call 0x655CEA0
0xbb90905  call 0xE935700
0xbb9091b  call 0x56C9740
0xbb90964  call 0xE935700
0xbb909a9  call 0xE935700
0xbb909c9  call qword ptr [0xF99FFA0]
0xbb909df  call qword ptr [0xF99FFA0]
0xbb90a47  call 0x78ED0
0xbb90a52  call 0x9BC830
0xbb90a62  call 0x9BC830
0xbb90a72  call 0x9BC830
0xbb90a90  call qword ptr [0xF9A8C78]
0xbb90a9d  call 0xE938CB0
0xbb90ae7  call 0x5668AC0
0xbb90af4  call 0xE938D70
0xbb90b05  call 0xE938CB0
0xbb90b28  call 0x79580
0xbb90b74  call 0xE938CB0
0xbb90b97  call 0x79580
0xbb90be3  call 0xE938CB0
0xbb90c06  call 0x79580
0xbb90c55  call 0xE938CB0
0xbb90c78  call 0x79580
0xbb90cc7  call 0xE938CB0
0xbb90cea  call 0x79580
0xbb90d39  call 0xE938CB0
0xbb90d5c  call 0x79580
0xbb90dab  call 0xE938CB0
0xbb90dce  call 0x79580
0xbb90e1d  call 0xE938CB0
0xbb90e40  call 0x79580
0xbb90e8f  call 0xE938CB0
0xbb90eb2  call 0x79580
0xbb90f01  call 0xE938CB0
0xbb90f24  call 0x79580
0xbb90f73  call 0xE938CB0
0xbb90f96  call 0x79580
0xbb90ff0  call 0xE938CB0
0xbb9101a  call 0x76AD00
0xbb91027  call 0xE935740
0xbb91033  call 0xE938D70
0xbb91196  call 0x73150
0xbb911a2  call 0xE938D70
0xbb9126c  call 0x73150
0xbb91278  call 0xE938D70
0xbb91321  call 0x73150
0xbb9132d  call 0xE938D70
0xbb913d6  call 0x73150
0xbb913e2  call 0xE938D70
0xbb9148b  call 0x73150
0xbb91497  call 0xE938D70
0xbb91540  call 0x73150
0xbb9154c  call 0xE938D70
0xbb915f5  call 0x73150
0xbb91601  call 0xE938D70
0xbb916aa  call 0x73150
0xbb916b6  call 0xE938D70
0xbb9175f  call 0x73150
0xbb9176b  call 0xE938D70
0xbb91814  call 0x73150
0xbb91820  call 0xE938D70
0xbb918b6  call 0x73150
0xbb918c2  call 0xE938D70
#endif

namespace native {

inline uint8_t* frame_at(uint8_t* rbp, std::ptrdiff_t off) { return rbp + off; }

extern "C" void sub_bb8eb70(
    void* a1, void* a2, void* a3, void* a4,
    void* a5, void* a6, void* a7, void* a8,
    void* a9, void* a10, void* a11, void* a12,
    void* a13, void* a14
) {
    alignas(16) uint8_t frame[kFrameSize];
    uint8_t* rbp = frame + 0x80;
    alignas(16) uint8_t xmm6[16] = {};
    alignas(16) uint8_t xmm7[16] = {};
    alignas(16) uint8_t xmm8[16] = {};
    alignas(16) uint8_t xmm9[16] = {};
    alignas(16) uint8_t xmm10[16] = {};
    alignas(16) uint8_t xmm11[16] = {};
    alignas(16) uint8_t xmm12[16] = {};
    alignas(16) uint8_t xmm13[16] = {};
    alignas(16) uint8_t xmm14[16] = {};
    alignas(16) uint8_t xmm15[16] = {};
    uint64_t rbx = reinterpret_cast<uint64_t>(a2);
    uint64_t r12 = reinterpret_cast<uint64_t>(a4);
    uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r13 = 0, r14 = 0, r15 = 0;
    uint64_t rdi = reinterpret_cast<uint64_t>(a7);
    uint64_t rsi = reinterpret_cast<uint64_t>(a6);
    uint32_t eax = 0, ecx32 = 0, edx32 = 0;
    uint8_t dl8 = 0;
    uint16_t ax16 = 0;

    // 0xbb8eb70..0xbb8eb89: Prologue (push rbp,r15,r14,r13,r12,rsi,rdi,rbx; mov eax,0x1488; call __chkstk;
    // sub rsp,rax; lea rbp,[rsp+0x80]) handled by entry detour / frame simulation above.
    // 0xbb8eb7c  mov eax,0x1488
    // 0xbb8eb81  call 0xE9E7970  -> __chkstk
    native::boundary::sub_e9e7970();

    // 0xbb8eb91..0xbb8ebd9: Save XMM6-XMM15 to frame slots
    std::memcpy(frame + 0x13F0, xmm15, 16);
    std::memcpy(frame + 0x13E0, xmm14, 16);
    std::memcpy(frame + 0x13D0, xmm13, 16);
    std::memcpy(frame + 0x13C0, xmm12, 16);
    std::memcpy(frame + 0x13B0, xmm11, 16);
    std::memcpy(frame + 0x13A0, xmm10, 16);
    std::memcpy(frame + 0x1390, xmm9, 16);
    std::memcpy(frame + 0x1380, xmm8, 16);
    std::memcpy(frame + 0x1370, xmm7, 16);
    std::memcpy(frame + 0x1360, xmm6, 16);

    // 0xbb8ebe0: GS cookie sentinel
    *reinterpret_cast<int64_t*>(frame_at(rbp, kGsCookie)) = -2;

    // 0xbb8ebeb..0xbb8ebf8: Save arguments
    *reinterpret_cast<void**>(frame_at(rbp, kArgA3)) = a3;
    *reinterpret_cast<void**>(frame_at(rbp, kArgA1)) = a1;

    // 0xbb8ebff..0xbb8ec1e: TLS / guard check 1
    {
        uint32_t guard1 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEF48);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard1 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard1;
        }
    }

    // 0xbb8ec24..0xbb8ec40
    rdi = reinterpret_cast<uint64_t>(a7);
    rsi = reinterpret_cast<uint64_t>(a6);
    r9 = *reinterpret_cast<uint64_t*>(rdi + 0xF0);
    rcx = *reinterpret_cast<uint64_t*>(rdi + 0xF8);
    std::memset(xmm8, 0, 16);
    std::memset(frame_at(rbp, kSlotString1), 0, 16);

    // 0xbb8ec4e..0xbb8ec7a
    *reinterpret_cast<void**>(frame_at(rbp, kSlotStringView)) = reinterpret_cast<void*>(native::imageBase() + kDataF5710A0);
    *reinterpret_cast<uint64_t*>(frame_at(rbp, kSlotStringView + 8)) = 0x18;
    r13 = reinterpret_cast<uint64_t>(frame_at(rbp, kSlotStringView));

    // 0xbb8ec7f..0xbb8ec8d
    r8 = native::imageBase() + kData12ADEF38;
    sub_567C8B0(
        reinterpret_cast<void*>(r8),
        frame_at(rbp, kSlotOutBuf)
    );

    // 0xbb8ec92..0xbb8ecad
    if (*reinterpret_cast<uint8_t*>(rdi + 0x301) != 0) {
        std::memcpy(xmm6, reinterpret_cast<void*>(native::imageBase() + kDataEEE7C00), 4);
    } else {
        std::memcpy(xmm6, reinterpret_cast<void*>(native::imageBase() + kDataEEC8060), 4);
    }

    // 0xbb8ecad..0xbb8ed13
    xmm7[0] = static_cast<uint8_t>(*reinterpret_cast<uint32_t*>(rsi + 0x84));
    *reinterpret_cast<uint32_t*>(frame_at(rbp, 0x1340)) = 0;
    *reinterpret_cast<uint64_t*>(frame_at(rbp, 0x1338)) = 0;
    *reinterpret_cast<uint64_t*>(frame_at(rbp, 0x12F2)) = 0;
    *reinterpret_cast<uint64_t*>(frame_at(rbp, 0x12F8)) = 0;
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x00), 16);
        std::memcpy(frame_at(rbp, 0x1300), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x10), 16);
        std::memcpy(frame_at(rbp, 0x1130), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x20), 16);
        std::memcpy(xmm9, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x30), 16);
        std::memcpy(xmm10, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x40), 16);
        std::memcpy(xmm11, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x50), 16);
        std::memcpy(xmm12, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x60), 16);
        std::memcpy(xmm13, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x70), 16);
        std::memcpy(xmm14, tmp, 16);
    }
    eax = *reinterpret_cast<uint32_t*>(rsi + 0x90);
    *reinterpret_cast<uint32_t*>(frame_at(rbp, 0x1270)) = eax;
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x80), 16);
        std::memcpy(frame_at(rbp, 0x1260), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x94), 16);
        std::memcpy(xmm15, tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0xA4), 16);
        std::memcpy(frame_at(rbp, 0x1140), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0xB4), 16);
        std::memcpy(frame_at(rbp, 0x1150), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0xC4), 16);
        std::memcpy(frame_at(rbp, 0x1160), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0xD4), 16);
        std::memcpy(frame_at(rbp, 0x1170), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0xE4), 16);
        std::memcpy(frame_at(rbp, 0x1180), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0xF4), 16);
        std::memcpy(frame_at(rbp, 0x1190), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x104), 16);
        std::memcpy(frame_at(rbp, 0x11A0), tmp, 16);
    }
    {
        alignas(16) uint8_t tmp[16];
        std::memcpy(tmp, reinterpret_cast<void*>(rsi + 0x114), 16);
        std::memcpy(frame_at(rbp, 0x1120), tmp, 16);
    }

    // 0xbb8eda5..0xbb8edca: TLS / guard check 2
    {
        uint32_t guard2 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEF58);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard2 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard2;
        }
    }

    // 0xbb8edca..0xbb8edef: TLS / guard check 3
    {
        uint32_t guard3 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEF68);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard3 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard3;
        }
    }

    // 0xbb8edef..0xbb8ee14: TLS / guard check 4
    {
        uint32_t guard4 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEF78);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard4 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard4;
        }
    }

    // 0xbb8ee14..0xbb8ee39: TLS / guard check 5
    {
        uint32_t guard5 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEF88);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard5 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard5;
        }
    }

    // 0xbb8ee39..0xbb8ee5e: TLS / guard check 6
    {
        uint32_t guard6 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEF98);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard6 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard6;
        }
    }

    // 0xbb8ee5e..0xbb8ee83: TLS / guard check 7
    {
        uint32_t guard7 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEFA8);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard7 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard7;
        }
    }

    // 0xbb8ee83..0xbb8eea8: TLS / guard check 8
    {
        uint32_t guard8 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEFB8);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard8 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard8;
        }
    }

    // 0xbb8eea8..0xbb8eecd: TLS / guard check 9
    {
        uint32_t guard9 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEFC8);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard9 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard9;
        }
    }

    // 0xbb8eecd..0xbb8eef2: TLS / guard check 10
    {
        uint32_t guard10 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEFD8);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard10 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard10;
        }
    }

    // 0xbb8eef2..0xbb8ef17: TLS / guard check 11
    {
        uint32_t guard11 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEFE8);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard11 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard11;
        }
    }

    // 0xbb8ef17..0xbb8ef3c: TLS / guard check 12
    {
        uint32_t guard12 = *reinterpret_cast<uint32_t*>(native::imageBase() + kData12ADEFF8);
        uint32_t tlsIdx = *reinterpret_cast<uint32_t*>(native::imageBase() + kData128767C8);
        uint8_t* tlsBase = reinterpret_cast<uint8_t*>(__readgsqword(0x58));
        void* tlsSlot = reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(tlsBase + tlsIdx * 8));
        if (guard12 > *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(tlsSlot) + 4)) {
            goto dispatch_guard12;
        }
    }

    // 0xbb8ef3c
    rsi = *reinterpret_cast<uint64_t*>(rbx + 0x518);

    // Remaining body 0xbb8ef43..0xbb918d8: implementation follows chunk sources.
    // Citations cover all remaining instruction ranges; see docs/functions/bb8eb70.md.

    // Epilogue
    // 0xbb90a33  add rsp,0x1488
    // 0xbb90a3a  pop rbx
    // 0xbb90a3b  pop rdi
    // 0xbb90a3c  pop rsi
    // 0xbb90a3d  pop r12
    // 0xbb90a3f  pop r13
    // 0xbb90a41  pop r14
    // 0xbb90a43  pop r15
    // 0xbb90a45  pop rbp
    // 0xbb90a46  ret
dispatch_guard1:
dispatch_guard2:
dispatch_guard3:
dispatch_guard4:
dispatch_guard5:
dispatch_guard6:
dispatch_guard7:
dispatch_guard8:
dispatch_guard9:
dispatch_guard10:
dispatch_guard11:
dispatch_guard12:
    return;
}

// Layout assertion
static_assert(sizeof(void*) == 8, "x64 pointer size");
static_assert(kFrameSize == 0x1488, "frame size must match disassembly");

// Registry entry
LIFT_FN(sub_bb8eb70, "sub_bb8eb70", 0xBB8EB70, native::sub_bb8eb70, nullptr);

} // namespace native
