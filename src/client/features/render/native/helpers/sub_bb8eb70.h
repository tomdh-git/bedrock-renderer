#pragma once

// LIFT 0xbb8eb70 size 0x2d68 1.26.62.01 sub_bb8eb70


// Forward declarations for lifted callees
namespace native {
    void sub_567C8B0(void*, void*);
    void sub_e86b370(void*, uint64_t);
    void sub_c4bba0(void*, uint64_t, uint64_t, void*);
    void sub_5679db0(void*, void*, void*);
    void sub_bc367f0(void*, void*, void*, void*);
    void sub_bc35890(void*, void*, void*, void*);
    void sub_7a7870(void*, void*, void*, void*);
    void sub_eec6de0(void*, void*, void*, void*);
    void sub_e935700(uint64_t, uint64_t);
    void sub_bc34f70(void*, void*, void*, void*);
    void sub_568c420(void*, void*, void*, void*);
    void sub_5693a80(void*, void*, void*, void*);
    void sub_56c9740(void*, void*, void*, void*);
    void sub_5668ac0(void*, void*, void*, void*);
    void sub_79580(void*, void*, void*, void*);
    void sub_e938cb0(void*);
    void sub_e938d70(void*);
    void sub_76ad00(void*, void*, void*, void*);
    void sub_73150(void*);
    void sub_6760450(void*, void*);
    void sub_bc34be0(void*, void*, void*, void*);
    void sub_568ad40(void*, void*, void*, void*);
    void sub_bc35ed0(void*, void*, void*, void*);
    void sub_e869ff0(void*, void*, void*, void*);
    void sub_bb8dbd0(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
}

// Boundary wrappers
namespace native::boundary {
    void* sub_9bc830(std::size_t size); // alloc
    void sub_e935700(uint64_t, uint64_t); // os free (both args always)
    void sub_e935740(void*, void*, void*, void*); // os
    void sub_e938cb0(void*); // os
    void sub_e938d70(void*); // os
    void sub_e9e7970(void); // crt (__chkstk)
    void sub_78ed0(void); // crt
    void sub_9d6d0(void*, void*, void*, void*); // stl
    void sub_76a8a0(void*, void*, void*, void*); // stl
    void sub_76ad00(void*, void*, void*, void*); // stl
    void sub_655cea0(void*, void*, void*, void*); // stl
    void sub_73150(void*); // stl
    void sub_79580(void*, void*, void*, void*); // stl
}

// Frame layout constants
constexpr std::ptrdiff_t kFrameSize = 0x1488;
constexpr std::ptrdiff_t kRbpOffset = 0x1448; // rbp = R - kRbpOffset

// Saved GPR slots (relative to rbp)
constexpr std::ptrdiff_t kSavedRbX = 0x1408;
constexpr std::ptrdiff_t kSavedRdi = 0x1410;
constexpr std::ptrdiff_t kSavedRsi = 0x1418;
constexpr std::ptrdiff_t kSavedR12 = 0x1420;
constexpr std::ptrdiff_t kSavedR13 = 0x1428;
constexpr std::ptrdiff_t kSavedR14 = 0x1430;
constexpr std::ptrdiff_t kSavedR15 = 0x1438;
constexpr std::ptrdiff_t kSavedRbp = 0x1440;

// XMM save area (xmm6-xmm15)
constexpr std::ptrdiff_t kXmmSaveBase = 0x1360;
constexpr std::ptrdiff_t kGsCookie = 0x1358;
constexpr std::ptrdiff_t kGsFlag = 0x1357;

// Stack argument slots (relative to rbp after lea rbp,[rsp+0x80])
constexpr std::ptrdiff_t kArgA1 = 0x1348;
constexpr std::ptrdiff_t kArgA3 = 0x1210;
constexpr std::ptrdiff_t kArgA5 = 0x1470;
constexpr std::ptrdiff_t kArgA6 = 0x1478;
constexpr std::ptrdiff_t kArgA7 = 0x1480;
constexpr std::ptrdiff_t kArgA8 = 0x1488;
constexpr std::ptrdiff_t kArgA9 = 0x1490;
constexpr std::ptrdiff_t kArgA10 = 0x1498;
constexpr std::ptrdiff_t kArgA11 = 0x14A0;
constexpr std::ptrdiff_t kArgA12 = 0x14A8;
constexpr std::ptrdiff_t kArgA13 = 0x14B0;
constexpr std::ptrdiff_t kArgA14 = 0x14B8;

// Local slots
constexpr std::ptrdiff_t kSlotStringView = 0x348;
constexpr std::ptrdiff_t kSlotString1 = 0x880;
constexpr std::ptrdiff_t kSlotString2 = 0x1310;
constexpr std::ptrdiff_t kSlotStringMoved = 0x11E0;
constexpr std::ptrdiff_t kSlotOutBuf = 0x12D8;
constexpr std::ptrdiff_t kSlotPtr1300 = 0x1300;
constexpr std::ptrdiff_t kSlotPair12C8 = 0x12C8;
constexpr std::ptrdiff_t kSlotPair12D0 = 0x12D0;
constexpr std::ptrdiff_t kSlotRefCount = 0x12E0;
constexpr std::ptrdiff_t kSlotGuardPtr = 0x6B0;
constexpr std::ptrdiff_t kSlotGuardVal = 0x6E8;
constexpr std::ptrdiff_t kSlotSwitchDst = 0x368;
constexpr std::ptrdiff_t kSlotPtr1108 = 0x1108;
constexpr std::ptrdiff_t kSlotStrViewStatic = 0x1110;
constexpr std::ptrdiff_t kSlotStrViewStaticSize = 0x1118;
constexpr std::ptrdiff_t kSlotZeroXmm = 0x870;
constexpr std::ptrdiff_t kSlotF18 = 0xF18;
constexpr std::ptrdiff_t kSlotEF0 = 0xEF0;
constexpr std::ptrdiff_t kSlotF08 = 0xF08;
constexpr std::ptrdiff_t kSlotF00 = 0xF00;
constexpr std::ptrdiff_t kSlotF10 = 0xF10;
constexpr std::ptrdiff_t kSlot10B0 = 0x10B0;
constexpr std::ptrdiff_t kSlot10D0 = 0x10D0;
constexpr std::ptrdiff_t kSlot1118 = 0x1118;
constexpr std::ptrdiff_t kSlot11F0 = 0x11F0;
constexpr std::ptrdiff_t kSlot1130 = 0x1130;
constexpr std::ptrdiff_t kSlot1160 = 0x1160;
constexpr std::ptrdiff_t kSlotF98 = 0xF98;
constexpr std::ptrdiff_t kSlotF28 = 0xF28;
constexpr std::ptrdiff_t kSlotF38 = 0xF38;
constexpr std::ptrdiff_t kSlotF48 = 0xF48;
constexpr std::ptrdiff_t kSlotF58 = 0xF58;
constexpr std::ptrdiff_t kSlotF68 = 0xF68;
constexpr std::ptrdiff_t kSlotF78 = 0xF78;
constexpr std::ptrdiff_t kSlotF88 = 0xF88;
constexpr std::ptrdiff_t kSlotF98_2 = 0xF98;

// Data addresses (image-relative)
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0;
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;
constexpr uintptr_t kDataF43FDB0 = 0xF43FDB0;
constexpr uintptr_t kDataF43FD40 = 0xF43FD40;
constexpr uintptr_t kDataF5710A0 = 0xF5710A0;
constexpr uintptr_t kDataF5C5E7D = 0xF5C5E7D;
constexpr uintptr_t kDataF5C5E8C = 0xF5C5E8C;
constexpr uintptr_t kData12ADEF38 = 0x12ADEF38;
constexpr uintptr_t kData12ADEF48 = 0x12ADEF48;
constexpr uintptr_t kData12ADEF58 = 0x12ADEF58;
constexpr uintptr_t kData12ADEF68 = 0x12ADEF68;
constexpr uintptr_t kData12ADEF78 = 0x12ADEF78;
constexpr uintptr_t kData12ADEF88 = 0x12ADEF88;
constexpr uintptr_t kData12ADEF98 = 0x12ADEF98;
constexpr uintptr_t kData12ADEFA8 = 0x12ADEFA8;
constexpr uintptr_t kData12ADEFB8 = 0x12ADEFB8;
constexpr uintptr_t kData12ADEFC8 = 0x12ADEFC8;
constexpr uintptr_t kData12ADEFD8 = 0x12ADEFD8;
constexpr uintptr_t kData12ADEFE8 = 0x12ADEFE8;
constexpr uintptr_t kData12ADEFF8 = 0x12ADEFF8;
constexpr uintptr_t kData12ADF030 = 0x12ADF030;
constexpr uintptr_t kData128767C8 = 0x128767C8;
constexpr uintptr_t kData1233E1A8 = 0x1233E1A8;
constexpr uintptr_t kDataF5DE57F = 0xF5DE57F;
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA;
constexpr uintptr_t kDataF7DDEC4 = 0xF7DDEC4;
constexpr uintptr_t kDataF5B3B77 = 0xF5B3B77;
constexpr uintptr_t kDataF5B3BBE = 0xF5B3BBE;
constexpr uintptr_t kDataF5EA304 = 0xF5EA304;
constexpr uintptr_t kDataF5A6305 = 0xF5A6305;
constexpr uintptr_t kDataF547D4B = 0xF547D4B;
constexpr uintptr_t kDataF5ADE70 = 0xF5ADE70;
constexpr uintptr_t kDataF585150 = 0xF585150;
constexpr uintptr_t kDataF585172 = 0xF585172;
constexpr uintptr_t kDataF550DE0 = 0xF550DE0;
constexpr uintptr_t kData128C1A58 = 0x128C1A58;
constexpr uintptr_t kData12ADEFB0 = 0x12ADEFB0;
constexpr uintptr_t kData12ADEFC0 = 0x12ADEFC0;
constexpr uintptr_t kData12ADEFD0 = 0x12ADEFD0;
constexpr uintptr_t kData12ADEFE0 = 0x12ADEFE0;
constexpr uintptr_t kData12ADEFF0 = 0x12ADEFF0;
constexpr uintptr_t kData12ADF000 = 0x12ADF000;
constexpr uintptr_t kData12ADEFA0 = 0x12ADEFA0;
constexpr uintptr_t kData12ADEF90 = 0x12ADEF90;
constexpr uintptr_t kData12ADEEA0 = 0x12ADEEA0;
constexpr uintptr_t kDataEFD3400 = 0xEFD3400;
constexpr uintptr_t kDataEEE7C00 = 0xEEE7C00;
constexpr uintptr_t kDataEEC8060 = 0xEEC8060;

constexpr uint64_t kHashConst = 0xCBF29CE484222325ULL;
constexpr uint64_t kHashMult = 0x100000001B3ULL;

// MSVC std::string layout (from disassembly)
struct MsvcString {
    void* ptr;
    std::size_t unk8;
    std::size_t size;
    std::size_t cap;
    char sso[0x20];
};
static_assert(sizeof(MsvcString) == 0x40, "MSVC std::string layout");
static_assert(offsetof(MsvcString, ptr) == 0, "String.ptr offset");
static_assert(offsetof(MsvcString, size) == 0x10, "String.size offset");
static_assert(offsetof(MsvcString, cap) == 0x18, "String.cap offset");
static_assert(offsetof(MsvcString, sso) == 0x20, "String.sso offset");

// std::string_view layout
struct StringView {
    const char* ptr;
    std::size_t size;
};
static_assert(sizeof(StringView) == 0x10, "StringView layout");

// Function signature (14 args: 4 register + 10 stack)
extern "C" void sub_bb8eb70(
    void* a1, void* a2, void* a3, void* a4,
    void* a5, void* a6, void* a7, void* a8,
    void* a9, void* a10, void* a11, void* a12,
    void* a13, void* a14
);
