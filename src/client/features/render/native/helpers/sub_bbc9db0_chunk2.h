#pragma once

// LIFT 0xbbc9db0 size 0x297c 1.26.62.01 sub_bbc9db0
// CHUNK 0xbbcb2ab..0xbbcc72c

#include <cstdint>
#include <cstddef>
#include <immintrin.h>

// Forward declarations for callees in the lift set
namespace native {
    void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_568b0d0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e935700(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5669ae0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5667e70(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5668d90(void* rcx, void* rdx, void* r8, void* r9);
    void sub_5668ac0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_567db00(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e935740(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
}

// Boundary wrappers
namespace native::boundary {
    void sub_73150(void* rcx); // stl
    void sub_78ed0(void); // crt (__chkstk)
    void sub_75720(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_75b60(void* rcx, void* rdx, void* r8, void* r9); // stl
    void* sub_9bc830(std::size_t size); // alloc
    void sub_e935740(void* rcx, void* rdx, void* r8, void* r9); // os
    void sub_e938cb0(void* rcx); // os
    void sub_e938d70(void* rcx); // os
    void sub_655cea0(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_76a8a0(void* rcx, void* rdx, void* r8, void* r9); // stl
}

// Frame layout constants (from dossier _d_U-EX7.bbc9db0.c01.txt)
constexpr std::ptrdiff_t kFrameSize = 0xEC8;          // Total frame size from prologue: sub rsp, 0xEC8
constexpr std::ptrdiff_t kRbpSavedOffset = 0xE80;     // rbp saved at [rbp+0xE80]
constexpr std::ptrdiff_t kSavedRbX = 0xE48;           // rbx saved at [rbp+0xE48]
constexpr std::ptrdiff_t kSavedRdi = 0xE50;           // rdi saved at [rbp+0xE50]
constexpr std::ptrdiff_t kSavedRsi = 0xE58;           // rsi saved at [rbp+0xE58]
constexpr std::ptrdiff_t kSavedR12 = 0xE60;           // r12 saved at [rbp+0xE60]
constexpr std::ptrdiff_t kSavedR13 = 0xE68;           // r13 saved at [rbp+0xE68]
constexpr std::ptrdiff_t kSavedR14 = 0xE70;           // r14 saved at [rbp+0xE70]
constexpr std::ptrdiff_t kSavedR15 = 0xE78;           // r15 saved at [rbp+0xE78]

// Stack argument slots (relative to rbp after lea rbp, [rsp+0x80])
constexpr std::ptrdiff_t kArgA1 = 0xEB0;   // [rbp+0xEB0] = a1 (rcx)
constexpr std::ptrdiff_t kArgA2 = 0xEB8;   // [rbp+0xEB8] = a2 (rdx)
constexpr std::ptrdiff_t kArgA3 = 0xEC0;   // [rbp+0xEC0] = a3 (r8)
constexpr std::ptrdiff_t kArgA4 = 0xEC8;   // [rbp+0xEC8] = a4 (r9)
constexpr std::ptrdiff_t kArgA5 = 0xED0;   // [rbp+0xED0] = a5 (stack arg 5)

// Local slots observed in chunk 2 (from boundary live state and disassembly)
constexpr std::ptrdiff_t kSlotStringPtr = 0xD48;     // [rbp+0xD48] - main string pointer
constexpr std::ptrdiff_t kSlotStringSize = 0xD50;    // [rbp+0xD50] - main string size
constexpr std::ptrdiff_t kSlotStringCap = 0xD58;     // [rbp+0xD58] - main string capacity (rax at entry)
constexpr std::ptrdiff_t kSlotLoopNode = 0xE10;      // [rbp+0xE10] - loop node (rsi at entry)
constexpr std::ptrdiff_t kSlotGuardPtr = 0x6B0;      // [rbp+0x6B0] - guard ptr (rdi at entry)
constexpr std::ptrdiff_t kSlotGuardVal = 0x6E8;      // [rbp+0x6E8] - guard value
constexpr std::ptrdiff_t kSlotPtr8F8 = 0x8F8;        // [rbp+0x8F8] - (r14 at entry)
constexpr std::ptrdiff_t kSlotPtrB88 = 0xB88;        // [rbp+0xB88] - (r15 at entry)
constexpr std::ptrdiff_t kSlotPtr3B0 = 0x3B0;        // [rbp+0x3B0] - (r12 at entry)
constexpr std::ptrdiff_t kSlotPtrE00 = 0xE00;        // [rbp+0xE00] - (rbx/r13 at entry)
constexpr std::ptrdiff_t kSlotXmm6 = 0xE20;          // [rbp+0xE20] - xmm6 save
constexpr std::ptrdiff_t kSlotXmm7 = 0xE30;          // [rbp+0xE30] - xmm7 save
constexpr std::ptrdiff_t kSlotZero = 0xE38;          // [rbp+0xE38] - zero
constexpr std::ptrdiff_t kSlotString2Ptr = 0x390;    // [rbp+0x390] - string2 ptr
constexpr std::ptrdiff_t kSlotString2Size = 0x3A0;   // [rbp+0x3A0] - string2 size
constexpr std::ptrdiff_t kSlotString2Cap = 0x3A8;    // [rbp+0x3A8] - string2 cap
constexpr std::ptrdiff_t kSlotString2SSO = 0x3B0;    // [rbp+0x3B0] - string2 SSO buffer
constexpr std::ptrdiff_t kSlotPtr370 = 0x370;        // [rbp+0x370]
constexpr std::ptrdiff_t kSlotPtr390 = 0x390;        // [rbp+0x390] - alias for string2
constexpr std::ptrdiff_t kSlotPtr3A0 = 0x3A0;        // [rbp+0x3A0] - alias for string2 size
constexpr std::ptrdiff_t kSlotPtr3A8 = 0x3A8;        // [rbp+0x3A8] - alias for string2 cap
constexpr std::ptrdiff_t kSlotPtr100 = 0x100;        // [rbp+0x100]
constexpr std::ptrdiff_t kSlotPtr108 = 0x108;        // [rbp+0x108]
constexpr std::ptrdiff_t kSlotPtrBF0 = 0xBF0;        // [rbp+0xBF0]
constexpr std::ptrdiff_t kSlotPtrC00 = 0xC00;        // [rbp+0xC00]
constexpr std::ptrdiff_t kSlotPtrC08 = 0xC08;        // [rbp+0xC08]
constexpr std::ptrdiff_t kSlotPtrC30 = 0xC30;        // [rbp+0xC30]
constexpr std::ptrdiff_t kSlotPtrC48 = 0xC48;        // [rbp+0xC48]
constexpr std::ptrdiff_t kSlotPtrC60 = 0xC60;        // [rbp+0xC60]
constexpr std::ptrdiff_t kSlotPtrC70 = 0xC70;        // [rbp+0xC70]
constexpr std::ptrdiff_t kSlotPtrC80 = 0xC80;        // [rbp+0xC80]
constexpr std::ptrdiff_t kSlotPtrD20 = 0xD20;        // [rbp+0xD20]
constexpr std::ptrdiff_t kSlotPtrD30 = 0xD30;        // [rbp+0xD30]
constexpr std::ptrdiff_t kSlotPtrD70 = 0xD70;        // [rbp+0xD70]
constexpr std::ptrdiff_t kSlotPtrD78 = 0xD78;        // [rbp+0xD78]
constexpr std::ptrdiff_t kSlotPtrD80 = 0xD80;        // [rbp+0xD80]
constexpr std::ptrdiff_t kSlotPtrD98 = 0xD98;        // [rbp+0xD98]
constexpr std::ptrdiff_t kSlotPtrDB0 = 0xDB0;        // [rbp+0xDB0]
constexpr std::ptrdiff_t kSlotPtrDC0 = 0xDC0;        // [rbp+0xDC0]
constexpr std::ptrdiff_t kSlotPtrDD0 = 0xDD0;        // [rbp+0xDD0]
constexpr std::ptrdiff_t kSlotPtrDF0 = 0xDF0;        // [rbp+0xDF0] - a1 spill
constexpr std::ptrdiff_t kSlotPtrE08 = 0xE08;        // [rbp+0xE08] - a2 spill
constexpr std::ptrdiff_t kSlotPtrE10 = 0xE10;        // [rbp+0xE10] - loop node
constexpr std::ptrdiff_t kSlotPtrE20 = 0xE20;        // [rbp+0xE20] - xmm6 save
constexpr std::ptrdiff_t kSlotPtrE30 = 0xE30;        // [rbp+0xE30] - xmm7 save
constexpr std::ptrdiff_t kSlotPtr950 = 0x950;        // [rbp+0x950]
constexpr std::ptrdiff_t kSlotPtr958 = 0x958;        // [rbp+0x958]
constexpr std::ptrdiff_t kSlotPtr960 = 0x960;        // [rbp+0x960]
constexpr std::ptrdiff_t kSlotPtr96A = 0x96A;        // [rbp+0x96A]
constexpr std::ptrdiff_t kSlotPtr970 = 0x970;        // [rbp+0x970]
constexpr std::ptrdiff_t kSlotPtr980 = 0x980;        // [rbp+0x980]
constexpr std::ptrdiff_t kSlotPtr988 = 0x988;        // [rbp+0x988]
constexpr std::ptrdiff_t kSlotPtr9A0 = 0x9A0;        // [rbp+0x9A0]
constexpr std::ptrdiff_t kSlotPtr9A8 = 0x9A8;        // [rbp+0x9A8]
constexpr std::ptrdiff_t kSlotPtr9B8 = 0x9B8;        // [rbp+0x9B8]
constexpr std::ptrdiff_t kSlotPtr9C8 = 0x9C8;        // [rbp+0x9C8]
constexpr std::ptrdiff_t kSlotPtr9D0 = 0x9D0;        // [rbp+0x9D0]
constexpr std::ptrdiff_t kSlotPtr9E8 = 0x9E8;        // [rbp+0x9E8]
constexpr std::ptrdiff_t kSlotPtr9F8 = 0x9F8;        // [rbp+0x9F8]
constexpr std::ptrdiff_t kSlotPtrA08 = 0xA08;        // [rbp+0xA08]
constexpr std::ptrdiff_t kSlotPtrA18 = 0xA18;        // [rbp+0xA18]
constexpr std::ptrdiff_t kSlotPtrA28 = 0xA28;        // [rbp+0xA28]
constexpr std::ptrdiff_t kSlotPtrA38 = 0xA38;        // [rbp+0xA38]
constexpr std::ptrdiff_t kSlotPtrA48 = 0xA48;        // [rbp+0xA48]
constexpr std::ptrdiff_t kSlotPtrA58 = 0xA58;        // [rbp+0xA58]
constexpr std::ptrdiff_t kSlotPtrA7C = 0xA7C;        // [rbp+0xA7C]
constexpr std::ptrdiff_t kSlotPtrA8C = 0xA8C;        // [rbp+0xA8C]
constexpr std::ptrdiff_t kSlotPtrA9C = 0xA9C;        // [rbp+0xA9C]
constexpr std::ptrdiff_t kSlotPtrAAC = 0xAAC;        // [rbp+0xAAC]
constexpr std::ptrdiff_t kSlotPtrABC = 0xABC;        // [rbp+0xABC]
constexpr std::ptrdiff_t kSlotPtrACC = 0xACC;        // [rbp+0xACC]
constexpr std::ptrdiff_t kSlotPtrADC = 0xADC;        // [rbp+0xADC]
constexpr std::ptrdiff_t kSlotPtrAEC = 0xAEC;        // [rbp+0xAEC]
constexpr std::ptrdiff_t kSlotPtrB2C = 0xB2C;        // [rbp+0xB2C]
constexpr std::ptrdiff_t kSlotPtrB30 = 0xB30;        // [rbp+0xB30]
constexpr std::ptrdiff_t kSlotPtrBA8 = 0xBA8;        // [rbp+0xBA8]
constexpr std::ptrdiff_t kSlotPtrBB8 = 0xBB8;        // [rbp+0xBB8]
constexpr std::ptrdiff_t kSlotPtrBC0 = 0xBC0;        // [rbp+0xBC0]
constexpr std::ptrdiff_t kSlotPtrBC8 = 0xBC8;        // [rbp+0xBC8]
constexpr std::ptrdiff_t kSlotPtrC18 = 0xC18;        // [rbp+0xC18]
constexpr std::ptrdiff_t kSlotPtrC20 = 0xC20;        // [rbp+0xC20]
constexpr std::ptrdiff_t kSlotPtrCA0 = 0xCA0;        // [rbp+0xCA0]
constexpr std::ptrdiff_t kSlotPtrCC0 = 0xCC0;        // [rbp+0xCC0]
constexpr std::ptrdiff_t kSlotPtrCD0 = 0xCD0;        // [rbp+0xCD0]
constexpr std::ptrdiff_t kSlotPtrCE0 = 0xCE0;        // [rbp+0xCE0]
constexpr std::ptrdiff_t kSlotPtrCE8 = 0xCE8;        // [rbp+0xCE8]
constexpr std::ptrdiff_t kSlotPtrCF0 = 0xCF0;        // [rbp+0xCF0]
constexpr std::ptrdiff_t kSlotPtrCF8 = 0xCF8;        // [rbp+0xCF8]
constexpr std::ptrdiff_t kSlotPtrD48 = 0xD48;        // [rbp+0xD48] - alias
constexpr std::ptrdiff_t kSlotPtrD60 = 0xD60;        // [rbp+0xD60]
constexpr std::ptrdiff_t kSlotPtrD80b = 0xD80;       // [rbp+0xD80]
constexpr std::ptrdiff_t kSlotPtrD98b = 0xD98;       // [rbp+0xD98]
constexpr std::ptrdiff_t kSlotPtrEC8 = 0xEC8;        // [rbp+0xEC8] - arg4 spill

// Data addresses
constexpr uintptr_t kDataF99FFA0 = 0xF99FFA0;  // indirect call guard (sub_eea6040)
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;  // invalid parameter handler (noreturn)
constexpr uintptr_t kDataF25B278 = 0xF25B278;  // double value for xmm7
constexpr uintptr_t kDataF539A84 = 0xF539A84;  // "Core/Screen/Blit"
constexpr uintptr_t kDataF5975DD = 0xF5975DD;  // "BlitPersistentUIToScreen"
constexpr uintptr_t kDataF5B3B77 = 0xF5B3B77;  // "SpecularLighting"
constexpr uintptr_t kDataF5A6305 = 0xF5A6305;  // "Normal"
constexpr uintptr_t kDataF5ADE70 = 0xF5ADE70;  // "SceneDepth"
constexpr uintptr_t kDataF585150 = 0xF585150;  // "SceneResolutionAndRecipResolution"
constexpr uintptr_t kDataF550DE0 = 0xF550DE0;  // "LightingUpscaleParams"
constexpr uintptr_t kDataF5DE57F = 0xF5DE57F;  // "DoIndirectSpecularUpscale"
constexpr uintptr_t kDataF7DDEC4 = 0xF7DDEC4;  // "Color1"
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA;  // "Color0"
constexpr uintptr_t kDataF547D4B = 0xF547D4B;  // "EmissiveAmbientLinearRoughness"
constexpr uintptr_t kDataF5B3BBE = 0xF5B3BBE;  // "NormalsAndDepthLighting"
constexpr uintptr_t kDataF5EA304 = 0xF5EA304;  // "ColorMetalnessSubsurface"
constexpr uintptr_t kDataF43FDB0 = 0xF43FDB0;  // vtable
constexpr uintptr_t kDataF43FD40 = 0xF43FD40;  // vtable
constexpr uintptr_t kDataF5710A0 = 0xF5710A0;  // "DeferredIndirectSpecular"
constexpr uintptr_t kDataF69509B = 0xF69509B;  // "[ClearColorDepth][PersistentUI]"
constexpr uintptr_t kDataF6950AA = 0xF6950AA;  // "h][PersistentUI]"
constexpr uintptr_t kDataF5C6BAE = 0xF5C6BAE;  // "MatTexture"
constexpr uintptr_t kData12ADF1F8 = 0x12ADF1F8;
constexpr uintptr_t kData12ADF1E8 = 0x12ADF1E8;
constexpr uintptr_t kData12ADF200 = 0x12ADF200;
constexpr uintptr_t kData12ADF208 = 0x12ADF208;
constexpr uintptr_t kData12ADF210 = 0x12ADF210;
constexpr uintptr_t kData12ADF218 = 0x12ADF218;
constexpr uintptr_t kData129CA5E0 = 0x129CA5E0;
constexpr uintptr_t kData129CA568 = 0x129CA568;
constexpr uintptr_t kData567DBA0 = 0x567DBA0;
constexpr uintptr_t kData128767C8 = 0x128767C8;
constexpr uintptr_t kData1233E1A8 = 0x1233E1A8;

// Chunk state passed between chunks
struct Chunk2State {
    // Frame base (rbp)
    uint8_t* rbp;
    
    // Preserved GPRs at chunk entry (0xbbcb2ab)
    uint64_t rax;   // = [rbp+0xD58] string capacity
    uint64_t rbx;   // = [rbp+0xE00]
    uint64_t rsi;   // = [rbp+0xE10] loop node
    uint64_t rdi;   // = &[rbp+0x6B0] guard ptr
    uint64_t r12;   // = &[rbp+0x3B0]
    uint64_t r13;   // = [rbp+0xE00] (same as rbx)
    uint64_t r14;   // = &[rbp+0x8F8]
    uint64_t r15;   // = &[rbp+0xB88]
    uint64_t r9;    // loop node pointer
    
    // XMM registers at entry
    __m128i xmm6;   // = 0
    __m128i xmm7;   // = double from [0xF25B278]
    
    // Stack arguments (5 args at [rbp+0xEB0..0xED0])
    uint64_t arg1;  // [rbp+0xEB0]
    uint64_t arg2;  // [rbp+0xEB8]
    uint64_t arg3;  // [rbp+0xEC0]
    uint64_t arg4;  // [rbp+0xEC8]
    uint64_t arg5;  // [rbp+0xED0]
    
    // Frame access helpers
    uint8_t* frame_base() const { return rbp - 0x80; }
    
    template<typename T>
    T& at(std::ptrdiff_t offset) {
        return *reinterpret_cast<T*>(rbp + offset);
    }
    
    template<typename T>
    const T& at(std::ptrdiff_t offset) const {
        return *reinterpret_cast<const T*>(rbp + offset);
    }
    
    // MSVC std::string layout (ptr, size, cap, SSO[32])
    struct String {
        void* ptr;
        std::size_t size;
        std::size_t cap;
        char sso[0x20];
    };
    
    // String view layout (ptr, size)
    struct StringView {
        const char* ptr;
        std::size_t size;
    };
    
    // String at [rbp+0xD48] (main string)
    String& main_string() { return at<String>(kSlotStringPtr); }
    const String& main_string() const { return at<const String>(kSlotStringPtr); }
    
    // String at [rbp+0x390] (string2)
    String& string2() { return at<String>(kSlotString2Ptr); }
    const String& string2() const { return at<const String>(kSlotString2Ptr); }
    
    // Loop node at [rbp+0xE10]
    uint64_t& loop_node() { return at<uint64_t>(kSlotLoopNode); }
    const uint64_t& loop_node() const { return at<const uint64_t>(kSlotLoopNode); }
};

// Chunk entry point
extern "C" void sub_bbc9db0_chunk2(Chunk2State& state);

static_assert(sizeof(Chunk2State::String) == 0x38, "MSVC std::string layout (ptr, size, cap, SSO[32])");
static_assert(offsetof(Chunk2State::String, ptr) == 0, "String.ptr offset");
static_assert(offsetof(Chunk2State::String, size) == 8, "String.size offset");
static_assert(offsetof(Chunk2State::String, cap) == 0x10, "String.cap offset");
static_assert(offsetof(Chunk2State::String, sso) == 0x18, "String.sso offset");
static_assert(sizeof(Chunk2State::StringView) == 0x10, "StringView layout");
