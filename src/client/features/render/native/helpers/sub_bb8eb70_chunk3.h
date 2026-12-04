#pragma once

// LIFT 0xbb8eb70 size 0x2d68 1.26.62.01 sub_bb8eb70_chunk3
// CHUNK 0xbb90a47..0xbb918d8

#include <cstdint>
#include <cstddef>

// Forward declarations for callees in the lift set
namespace native {
    void sub_5668ac0(void* rcx, void* rdx, void* r8, void* r9);
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9);
    void sub_e938cb0(void* rcx);
    void sub_e938d70(void* rcx);
    void sub_e935740(void* rcx, void* rdx, void* r8, void* r9);
    void sub_76ad00(void* rcx, void* rdx, void* r8, void* r9);
    void sub_73150(void* rcx);
    void sub_bc367f0(void* rcx, void* rdx, void* r8, void* r9);
}

// Boundary wrappers
namespace native::boundary {
    void sub_73150(void* rcx); // stl
    void sub_79580(void* rcx, void* rdx, void* r8, void* r9); // stl
    void sub_e938cb0(void* rcx); // os
    void sub_e938d70(void* rcx); // os
    void sub_e935740(void* rcx, void* rdx, void* r8, void* r9); // os
    void sub_76ad00(void* rcx, void* rdx, void* r8, void* r9); // stl
    void* sub_9bc830(std::size_t size); // alloc
}

// Frame layout constants (from dossier)
constexpr std::ptrdiff_t kFrameSize = 0x1488;
constexpr std::ptrdiff_t kRbpOffset = 0x1448; // rbp = R - kRbpOffset

// Local slots observed in this chunk
constexpr std::ptrdiff_t kSlotString1 = 0x880;        // std::string (size@+0x10, cap@+0x18, SSO@+0x20)
constexpr std::ptrdiff_t kSlotGuardVal = 0x6E8;       // guard value pointer
constexpr std::ptrdiff_t kSlotZeroXmm = 0x870;        // zeroed xmm
constexpr std::ptrdiff_t kSlotStrViewStatic = 0x1110; // string_view for static init
constexpr std::ptrdiff_t kSlot1118 = 0x1118;          // string_view size field

// Data addresses for thread-safe-static guards
constexpr uintptr_t kData12ADEF38 = 0x12ADEF38; // static init object
constexpr uintptr_t kData12ADEF48 = 0x12ADEF48; // guard 0
constexpr uintptr_t kData12ADEF58 = 0x12ADEF58; // guard 1
constexpr uintptr_t kData12ADEF68 = 0x12ADEF68; // guard 2
constexpr uintptr_t kData12ADEF78 = 0x12ADEF78; // guard 3
constexpr uintptr_t kData12ADEF88 = 0x12ADEF88; // guard 4
constexpr uintptr_t kData12ADEF98 = 0x12ADEF98; // guard 5
constexpr uintptr_t kData12ADEFA8 = 0x12ADEFA8; // guard 6
constexpr uintptr_t kData12ADEFB8 = 0x12ADEFB8; // guard 7
constexpr uintptr_t kData12ADEFC8 = 0x12ADEFC8; // guard 8
constexpr uintptr_t kData12ADEFD8 = 0x12ADEFD8; // guard 9
constexpr uintptr_t kData12ADEFE8 = 0x12ADEFE8; // guard 10
constexpr uintptr_t kData12ADEFF8 = 0x12ADEFF8; // guard 11
constexpr uintptr_t kData12ADF030 = 0x12ADF030; // guard 12

// String literals for static init
constexpr uintptr_t kDataF7E41CA = 0xF7E41CA; // "Color0"
constexpr uintptr_t kDataF7DDEC4 = 0xF7DDEC4; // "Color1"
constexpr uintptr_t kDataF5B3B77 = 0xF5B3B77; // "SpecularLighting"
constexpr uintptr_t kDataF5B3BBE = 0xF5B3BBE; // "NormalsAndDepthLighting"
constexpr uintptr_t kDataF5EA304 = 0xF5EA304; // "ColorMetalnessSubsurface"
constexpr uintptr_t kDataF5A6305 = 0xF5A6305; // "Normal"
constexpr uintptr_t kDataF547D4B = 0xF547D4B; // "EmissiveAmbientLinearRoughness"
constexpr uintptr_t kDataF5ADE70 = 0xF5ADE70; // "SceneDepth"
constexpr uintptr_t kDataF585150 = 0xF585150; // "SceneResolutionAndRecipResolution"
constexpr uintptr_t kDataF585172 = 0xF585172; // "DownsampleResolutionAndRecipResolution"
constexpr uintptr_t kDataF550DE0 = 0xF550DE0; // "LightingUpscaleParams"
constexpr uintptr_t kDataF5DE57F = 0xF5DE57F; // "DoIndirectSpecularUpscale"

// Hash constants for FNV-1a
constexpr uint64_t kHashConst = 0xCBF29CE484222325ULL;
constexpr uint64_t kHashMult = 0x100000001B3ULL;

// Target block RVAs for backward jumps
constexpr uintptr_t kTarget_bb8ec24 = 0xBB8EC24;
constexpr uintptr_t kTarget_bb8edca = 0xBB8EDCA;
constexpr uintptr_t kTarget_bb8edef = 0xBB8EDEF;
constexpr uintptr_t kTarget_bb8ee14 = 0xBB8EE14;
constexpr uintptr_t kTarget_bb8ee39 = 0xBB8EE39;
constexpr uintptr_t kTarget_bb8ee5e = 0xBB8EE5E;
constexpr uintptr_t kTarget_bb8ee83 = 0xBB8EE83;
constexpr uintptr_t kTarget_bb8eea8 = 0xBB8EEA8;
constexpr uintptr_t kTarget_bb8eecd = 0xBB8EECD;
constexpr uintptr_t kTarget_bb8eef2 = 0xBB8EEF2;
constexpr uintptr_t kTarget_bb8ef17 = 0xBB8EF17;
constexpr uintptr_t kTarget_bb8ef3c = 0xBB8EF3C;
constexpr uintptr_t kTarget_bb8f703 = 0xBB8F703;
constexpr uintptr_t kTarget_bb8f546 = 0xBB8F546;
constexpr uintptr_t kTarget_bb8fabc = 0xBB8FABC;
constexpr uintptr_t kTarget_bb9047f = 0xBB9047F;

// Data addresses for hash storage
constexpr uintptr_t kData12ADEF50 = 0x12ADEF50;
constexpr uintptr_t kData12ADEF60 = 0x12ADEF60;
constexpr uintptr_t kData12ADEF70 = 0x12ADEF70;
constexpr uintptr_t kData12ADEF80 = 0x12ADEF80;
constexpr uintptr_t kData12ADEF90 = 0x12ADEF90;
constexpr uintptr_t kData12ADEFA0 = 0x12ADEFA0;
constexpr uintptr_t kData12ADEFB0 = 0x12ADEFB0;
constexpr uintptr_t kData12ADEFC0 = 0x12ADEFC0;
constexpr uintptr_t kData12ADEFD0 = 0x12ADEFD0;
constexpr uintptr_t kData12ADEFE0 = 0x12ADEFE0;
constexpr uintptr_t kData12ADEFF0 = 0x12ADEFF0;

// Indirect call slot
constexpr uintptr_t kDataF9A8C78 = 0xF9A8C78;

// Chunk state passed between chunks (C3 entry state)
struct Chunk3State {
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
    
    // MSVC std::string at [rbp+0x880]
    // Layout from disassembly: ptr@0x0, gap@0x8, size@0x10, cap@0x18, SSO data@0x20
    struct String { void* ptr; std::size_t unk8; std::size_t size; std::size_t cap; char sso[0x20]; };
    String& string1() { return at<String>(kSlotString1); }
    
    // Guard value at [rbp+0x6E8] - non-zero at entry
    uint64_t& guard_val() { return at<uint64_t>(kSlotGuardVal); }
};

// Chunk entry point
extern "C" void sub_bb8eb70_chunk3(Chunk3State& state);

static_assert(sizeof(Chunk3State::String) == 0x40, "MSVC std::string layout (ptr, size, cap, SSO[32])");
static_assert(offsetof(Chunk3State::String, ptr) == 0, "String.ptr offset");
static_assert(offsetof(Chunk3State::String, size) == 0x10, "String.size offset");
static_assert(offsetof(Chunk3State::String, cap) == 0x18, "String.cap offset");
static_assert(offsetof(Chunk3State::String, sso) == 0x20, "String.sso offset");
