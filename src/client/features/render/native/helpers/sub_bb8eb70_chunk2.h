#pragma once

// LIFT 0xbb8eb70 size 0x2d68 1.26.62.01 sub_bb8eb70_chunk2
// CHUNK 0xbb8ffa7..0xbb90a47

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in the lift set
namespace native {
    void sub_7a7870(void* rcx, void* rdx, void* r8, void* r9);
    void sub_c4bba0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5668ac0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5679db0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_567c8b0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_568ad40(void* rcx, void* rdx, void* r8, void* r9);
    void sub_568c420(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5693a80(void* rcx, void* rdx, void* r8, void* r9);
    void sub_56b8630(void* rcx, void* rdx, void* r8, void* r9);
    void sub_56c9740(void* rcx, void* rdx, void* r8, void* r9);
    void sub_6760450(void* rcx, void* rdx, void* r8, void* r9);
    void sub_bc34be0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_bc34f70(void* rcx, void* rdx, void* r8, void* r9);
    void sub_bc35890(void* rcx, void* rdx, void* r8, void* r9);
    void sub_bc35ed0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_bc367f0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e86b370(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e869ff0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
    void sub_eec6de0(void* rcx, void* rdx, void* r8, void* r9);
}

// Boundary wrappers
namespace native::boundary {
    void sub_73150(void* rcx); // stl
    void sub_78ed0(void); // crt
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_9d6d0(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_76ad00(void* rcx, void* rdx, void* r8, void* r9); // stl
    void* sub_9bc830(std::size_t size); // alloc
    void sub_e935740(void* rcx, void* rdx, void* r8, void* r9); // os
    void sub_655cea0(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_e938cb0(void* rcx); // os
    void sub_e938d70(void* rcx); // os
    void sub_e938d30(void* rcx); // os
    void sub_e9e7970(void); // crt (__chkstk)
}

// Frame layout constants (from dossier)
constexpr std::ptrdiff_t kFrameSize = 0x1488;
constexpr std::ptrdiff_t kRbpOffset = 0x1448; // rbp = R - kRbpOffset
constexpr std::ptrdiff_t kSavedRbX = 0x1408;
constexpr std::ptrdiff_t kSavedRdi = 0x1410;
constexpr std::ptrdiff_t kSavedRsi = 0x1418;
constexpr std::ptrdiff_t kSavedR12 = 0x1420;
constexpr std::ptrdiff_t kSavedR13 = 0x1428;
constexpr std::ptrdiff_t kSavedR14 = 0x1430;
constexpr std::ptrdiff_t kSavedR15 = 0x1438;
constexpr std::ptrdiff_t kSavedRbp = 0x1440;
constexpr std::ptrdiff_t kXmmSaveBase = 0x1360; // xmm6-xmm15
constexpr std::ptrdiff_t kGsCookie = 0x1358;
constexpr std::ptrdiff_t kGsFlag = 0x1357;

// Stack argument slots (relative to rbp after lea rbp,[rsp+0x80])
constexpr std::ptrdiff_t kArgA1 = 0x1348; // rcx saved
constexpr std::ptrdiff_t kArgA3 = 0x1210; // r8 saved
// a2 in rbx, a4 in r12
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

// Local slots observed in this chunk
constexpr std::ptrdiff_t kSlotStringView = 0x348;     // std::string_view (ptr, size)
constexpr std::ptrdiff_t kSlotString1 = 0x880;        // std::string (size@+0x10, cap@+0x18, SSO@+0x20)
constexpr std::ptrdiff_t kSlotString2 = 0x1310;       // std::string
constexpr std::ptrdiff_t kSlotStringMoved = 0x11E0;   // std::string moved
constexpr std::ptrdiff_t kSlotOutBuf = 0x12D8;
constexpr std::ptrdiff_t kSlotPtr1300 = 0x1300;
constexpr std::ptrdiff_t kSlotPair12C8 = 0x12C8;
constexpr std::ptrdiff_t kSlotPair12D0 = 0x12D0;
constexpr std::ptrdiff_t kSlotRefCount = 0x12E0;
constexpr std::ptrdiff_t kSlotGuardPtr = 0x6B0;
constexpr std::ptrdiff_t kSlotGuardVal = 0x6E8;
constexpr std::ptrdiff_t kSlotPtrE0 = 0xE0;
constexpr std::ptrdiff_t kSlotTempDF8 = 0xDF8;
constexpr std::ptrdiff_t kSlotMovePairE78 = 0xE78;
constexpr std::ptrdiff_t kSlotMovePair900 = 0x900;
constexpr std::ptrdiff_t kSlotTemp6F0 = 0x6F0;
constexpr std::ptrdiff_t kSlotSwitchDst = 0x368; // tag @+0x380, fields @+0x370/+0x378/+0x388/+0x398
constexpr std::ptrdiff_t kSlotPtr1108 = 0x1108;
constexpr std::ptrdiff_t kSlotStrViewStatic = 0x1110;
constexpr std::ptrdiff_t kSlotZeroXmm = 0x870;
constexpr std::ptrdiff_t kSlotF18 = 0xF18;
constexpr std::ptrdiff_t kSlotF98 = 0xF98;
constexpr std::ptrdiff_t kSlot1130 = 0x1130;
constexpr std::ptrdiff_t kSlot1160 = 0x1160;
constexpr std::ptrdiff_t kSlot10B0 = 0x10B0;
constexpr std::ptrdiff_t kSlot10D0 = 0x10D0;

// Data addresses
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0; // sub_eea6040 (indirect call guard)
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;
constexpr uintptr_t kDataF43FDB0 = 0xF43FDB0;
constexpr uintptr_t kDataF43FD40 = 0xF43FD40;
constexpr uintptr_t kDataF5710A0 = 0xF5710A0; // "DeferredIndirectSpecular"
constexpr uintptr_t kData12ADEF38 = 0x12ADEF38;
constexpr uintptr_t kData12ADEF48 = 0x12ADEF48;
constexpr uintptr_t kData12ADEF58 = 0x12ADEF58;
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA; // "Color0"
constexpr uintptr_t kData12ADEF68 = 0x12ADEF68;
constexpr uintptr_t kDataF7DDEC4 = 0xF7DDEC4; // "Color1"
constexpr uintptr_t kData12ADEF78 = 0x12ADEF78;
constexpr uintptr_t kDataF5B3B77 = 0xF5B3B77; // "SpecularLighting"
constexpr uintptr_t kData12ADEF88 = 0x12ADEF88;
constexpr uintptr_t kDataF5B3BBE = 0xF5B3BBE; // "NormalsAndDepthLighting"
constexpr uintptr_t kData12ADEF98 = 0x12ADEF98;
constexpr uintptr_t kDataF5EA304 = 0xF5EA304; // "ColorMetalnessSubsurface"
constexpr uintptr_t kData12ADEFA8 = 0x12ADEFA8;
constexpr uintptr_t kDataF5A6305 = 0xF5A6305; // "Normal"
constexpr uintptr_t kData12ADEFB8 = 0x12ADEFB8;
constexpr uintptr_t kDataF547D4B = 0xF547D4B; // "EmissiveAmbientLinearRoughness"
constexpr uintptr_t kData12ADEFC8 = 0x12ADEFC8;
constexpr uintptr_t kDataF5ADE70 = 0xF5ADE70; // "SceneDepth"
constexpr uintptr_t kData12ADEFD8 = 0x12ADEFD8;
constexpr uintptr_t kDataF585150 = 0xF585150; // "SceneResolutionAndRecipResolution"
constexpr uintptr_t kData12ADEFE8 = 0x12ADEFE8;
constexpr uintptr_t kDataF585172 = 0xF585172; // "DownsampleResolutionAndRecipResolution"
constexpr uintptr_t kData12ADEFF8 = 0x12ADEFF8;
constexpr uintptr_t kDataF550DE0 = 0xF550DE0; // "LightingUpscaleParams"
constexpr uintptr_t kData12ADF030 = 0x12ADF030;
constexpr uintptr_t kData12ADF000 = 0x12ADF000;
constexpr uintptr_t kDataF5DE57F = 0xF5DE57F; // "DoIndirectSpecularUpscale"
constexpr uintptr_t kSubBb936d0 = 0xBB936D0;
constexpr uintptr_t kHashConst = 0xCBF29CE484222325;
constexpr uintptr_t kHashMult = 0x100000001B3;

// Chunk state passed between chunks
struct Chunk2State {
    // Frame base (rbp)
    uint8_t* rbp;
    
    // Preserved GPRs at chunk entry
    uint64_t rbx;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t r12;
    uint64_t r13;
    uint64_t r14;
    uint64_t r15;
    
    // rax at entry = 0xF43FDB0
    uint64_t rax_entry;
    
    // Pointer to the full frame (for accessing locals)
    // Frame spans [rbp - 0x80, rbp + 0x1408)
    // Total frame size 0x1488
    uint8_t* frame_base() const { return rbp - 0x80; }
    
    // Access frame slots by offset from rbp
    template<typename T>
    T& at(std::ptrdiff_t offset) {
        return *reinterpret_cast<T*>(rbp + offset);
    }
    
    template<typename T>
    const T& at(std::ptrdiff_t offset) const {
        return *reinterpret_cast<const T*>(rbp + offset);
    }
    
    // String view at [rbp+0x348]
    struct StringView { const char* ptr; std::size_t size; };
    StringView& string_view() { return at<StringView>(kSlotStringView); }
    
    // MSVC std::string at [rbp+0x880]
    // Layout from disassembly: ptr@0x0, gap@0x8, size@0x10, cap@0x18, SSO data@0x20
    struct String { void* ptr; std::size_t unk8; std::size_t size; std::size_t cap; char sso[0x20]; };
    String& string1() { return at<String>(kSlotString1); }
    
    // MSVC std::string at [rbp+0x1310]
    String& string2() { return at<String>(kSlotString2); }
    
    // Moved string at [rbp+0x11E0]
    String& string_moved() { return at<String>(kSlotStringMoved); }
};

// Chunk entry point
extern "C" void sub_bb8eb70_chunk2(Chunk2State& state);

static_assert(sizeof(Chunk2State::StringView) == 0x10, "StringView layout");
static_assert(sizeof(Chunk2State::String) == 0x40, "MSVC std::string layout (ptr, unk8, size, cap, SSO[32])");
static_assert(offsetof(Chunk2State::String, ptr) == 0, "String.ptr offset");
static_assert(offsetof(Chunk2State::String, size) == 0x10, "String.size offset");
static_assert(offsetof(Chunk2State::String, cap) == 0x18, "String.cap offset");
static_assert(offsetof(Chunk2State::String, sso) == 0x20, "String.sso offset");
