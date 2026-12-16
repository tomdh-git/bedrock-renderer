#pragma once

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb66e20.h"
#include "client/features/render/native/helpers/sub_5669ae0.h"

namespace native::helpers {

// sub_bb7ae70 (0xbb7ae70, size 0x2dc, 1.26.62.01).
// x64 Microsoft ABI: 8 parameters.
//   RCX = a0 (context object, passed to sub_bc0fd00)
//   RDX = a1 (input object 1, passed to sub_bb66e20)
//   R8  = a2 (input object 2, passed to sub_bb66e20)
//   R9  = a3 (input object 3, 16 bytes copied to block130)
//   [rsp+0x28] = a4 (input object 4, 16 bytes copied to block110 + flag byte)
//   [rsp+0x30] = a5 (input object 5, passed to sub_bc0fd00)
//   [rsp+0x38] = a6 (const float3*: x,y as double, z at +8)
//   [rsp+0x40] = a7 (const float3*: x,y as double, z at +8)
// Returns: void.

// Forward declarations for boundary callees (classified in native_boundary.tsv).
namespace boundary {
void sub_9d6d0(void* dst, const void* src, std::uint32_t len);      // 0x9d6d0 - ms string assign
void* sub_9bc830(std::uint64_t size);                                // 0x9bc830 - alloc fallback
void sub_bc0fd00(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5); // 0xbc0fd00
void* sub_e935700(void* p, std::uint64_t size);                      // 0xe935700 - allocator free
using FailFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t); // 0xf9a8c78
}

// Data constants referenced by the function.
struct SubBb7ae70Data {
    static constexpr std::uintptr_t kWaterSurfaceStencilStr = 0xF5A28C4;  // "WaterSurfaceStencil" (16+ bytes)
    static constexpr std::uintptr_t kDepthOnlyAlphaTestStr = 0xF52CF20;   // "DepthOnlyAlphaTest" (0x12 bytes)
    static constexpr std::uintptr_t kAllocContext = 0x1233E1A8;           // gameData<uintptr_t> for allocator
    static constexpr std::uintptr_t kFailSlot = 0xF9A8C78;                // fail handler slot
    static constexpr std::uint64_t kRegistrationHash = 0x2D9D2EAC17667206ULL;
};

// Layout constants for stack frame (rbp-relative, rbp = rsp+0x80 after prologue).
struct SubBb7ae70StackLayout {
    // Saved parameters (at entry rsp + offset, accessed via rbp+0x210+offset = rbp+0x290 etc).
    static constexpr std::ptrdiff_t kParamA4 = 0x290;  // [rsp+0x28] = a4
    static constexpr std::ptrdiff_t kParamA5 = 0x298;  // [rsp+0x30] = a5
    static constexpr std::ptrdiff_t kParamA6 = 0x2A0;  // [rsp+0x38] = a6 (float3*)
    static constexpr std::ptrdiff_t kParamA7 = 0x2A8;  // [rsp+0x40] = a7 (float3*)

    // Delta computation result (SubBb7ae70Delta, 0xC bytes) at rbp+0x238.
    static constexpr std::ptrdiff_t kDeltaBase = 0x238;   // x,y (float2 via movlps)
    static constexpr std::ptrdiff_t kDeltaZ = 0x240;      // z (float)
    static constexpr std::size_t kDeltaSize = 0x0C;       // x,y,z = 12 bytes

    // Block110 (16 bytes + flag byte) at rbp+0x110.
    static constexpr std::ptrdiff_t kBlock110Base = 0x110;
    static constexpr std::ptrdiff_t kBlock110Flag = 0x120;  // byte = 1
    static constexpr std::size_t kBlock110Size = 0x11;      // 16 + 1

    // Block130 (16 bytes) at rbp+0x130.
    static constexpr std::ptrdiff_t kBlock130Base = 0x130;
    static constexpr std::size_t kBlock130Size = 0x10;

    // Block148 (packed flags, 0x79 bytes) at rbp+0x148.
    static constexpr std::ptrdiff_t kBlock148Base = 0x148;
    static constexpr std::size_t kBlock148Size = 0x79;

    // Block1C8 (0x38 bytes) at rbp+0x1C8.
    static constexpr std::ptrdiff_t kBlock1C8Base = 0x1C8;
    static constexpr std::size_t kBlock1C8Size = 0x38;
    // Fields within Block1C8:
    static constexpr std::ptrdiff_t kBlock1C8_Qword0 = 0x00;   // 0xA
    static constexpr std::ptrdiff_t kBlock1C8_Qword8 = 0x08;   // 0x200
    static constexpr std::ptrdiff_t kBlock1C8_Byte10 = 0x10;   // 5
    static constexpr std::ptrdiff_t kBlock1C8_Qword20 = 0x20;  // 0 (later becomes buffer ptr)

    // Water buffer tracking at rbp+0x1E0.
    static constexpr std::ptrdiff_t kWaterBufPtr = 0x1E0;
    static constexpr std::ptrdiff_t kWaterBufSize = 0x1F0;
    static constexpr std::ptrdiff_t kWaterBufCap = 0x1F8;

    // String object (ms string) at rbp+0x208.
    static constexpr std::ptrdiff_t kStringObj = 0x208;
    static constexpr std::ptrdiff_t kStringSize = 0x18;  // 24 bytes typical for msvc string

    // Hash/name pair at rbp+0x200..0x228.
    static constexpr std::ptrdiff_t kHashNameHash = 0x200;    // qword hash
    static constexpr std::ptrdiff_t kHashNameStrObj = 0x208;  // string object (same as kStringObj)
    static constexpr std::ptrdiff_t kHashNameCap = 0x220;     // qword capacity (0xF)
    static constexpr std::ptrdiff_t kHashNameUnk = 0x228;     // qword zero

    // Output object for sub_bb66e20 at rbp-0x40 (size 0x150 per sub_bb66e20).
    static constexpr std::ptrdiff_t kOutBase = -0x40;
    static constexpr std::size_t kOutSize = 0x150;

    // Stack frame size.
    static constexpr std::size_t kFrameSize = 0x2D0;  // sub rsp, 0x2D0
};

// Delta struct (float3).
#pragma pack(push, 1)
struct SubBb7ae70Delta {
    float x;
    float y;
    float z;
};
#pragma pack(pop)
static_assert(sizeof(SubBb7ae70Delta) == 0xC, "SubBb7ae70Delta size");

// Block110: 16 bytes data + 1 byte flag.
#pragma pack(push, 1)
struct SubBb7ae70Block110 {
    std::uint8_t data[0x10];
    std::uint8_t flag;
};
#pragma pack(pop)
static_assert(sizeof(SubBb7ae70Block110) == 0x11, "SubBb7ae70Block110 size");

// Block130: 16 bytes.
#pragma pack(push, 1)
struct SubBb7ae70Block130 {
    std::uint8_t data[0x10];
};
#pragma pack(pop)
static_assert(sizeof(SubBb7ae70Block130) == 0x10, "SubBb7ae70Block130 size");

// Block148: packed flags (0x79 bytes). Offsets are relative to block base (rbp+0x148).
// Disassembly writes at: 0x00(qword), 0x08(word), 0x0C(qword), 0x14(dword), 0x1C(byte),
// 0x34(byte), 0x44(byte), 0x48(byte), 0x4C(qword), 0x54(dword), 0x58(byte), 0x5C(byte),
// 0x60(qword), 0x68(dword), 0x6C(byte), 0x70(dword), 0x75(byte), 0x78(byte).
#pragma pack(push, 1)
struct SubBb7ae70Block148 {
    std::uint64_t qword0;           // +0x00
    std::uint16_t word8;            // +0x08
    std::uint8_t pad0x0A[0x2];      // +0x0A..0x0B
    std::uint64_t qwordC;           // +0x0C
    std::uint32_t dword14;          // +0x14
    std::uint8_t byte1C;            // +0x1C
    std::uint8_t pad0x1D[0x17];     // +0x1D..0x33 (23 bytes) to reach 0x34
    std::uint8_t byte34;            // +0x34
    std::uint8_t pad0x35[0xF];      // +0x35..0x43 (15 bytes) to reach 0x44
    std::uint8_t byte44;            // +0x44
    std::uint8_t pad0x45[0x3];      // +0x45..0x47 (3 bytes) to reach 0x48
    std::uint8_t byte48;            // +0x48
    std::uint8_t pad0x49[0x3];      // +0x49..0x4B (3 bytes) to reach 0x4C
    std::uint64_t qword4C;          // +0x4C
    std::uint32_t dword54;          // +0x54
    std::uint8_t byte58;            // +0x58
    std::uint8_t pad0x59[0x3];      // +0x59..0x5B (3 bytes) to reach 0x5C
    std::uint8_t byte5C;            // +0x5C
    std::uint8_t pad0x5D[0x3];      // +0x5D..0x5F (3 bytes) to reach 0x60
    std::uint64_t qword60;          // +0x60
    std::uint32_t dword68;          // +0x68
    std::uint8_t byte6C;            // +0x6C
    std::uint8_t pad0x6D[0x3];      // +0x6D..0x6F (3 bytes) to reach 0x70
    std::uint32_t dword70;          // +0x70
    std::uint8_t pad0x74[0x1];      // +0x74 (1 byte) to reach 0x75
    std::uint8_t byte75;            // +0x75
    std::uint8_t pad0x76[0x2];      // +0x76..0x77 (2 bytes) to reach 0x78
    std::uint8_t byte78;            // +0x78
};
#pragma pack(pop)
static_assert(sizeof(SubBb7ae70Block148) == 0x79, "SubBb7ae70Block148 size");

// Block1C8: 0x38 bytes, holds string buffer info.
#pragma pack(push, 1)
struct SubBb7ae70Block1C8 {
    std::uint64_t qword0;      // +0x00: 0xA
    std::uint64_t qword8;      // +0x08: 0x200
    std::uint8_t byte10;       // +0x10: 5
    std::uint8_t pad0x11[0xF]; // +0x11..0x1F
    void* bufferPtr;           // +0x20: allocated buffer (water surface string)
    std::uint8_t pad0x28[0x10];// +0x28..0x37
};
#pragma pack(pop)
static_assert(sizeof(SubBb7ae70Block1C8) == 0x38, "SubBb7ae70Block1C8 size");

// String object layout (MSVC std::string, 24 bytes on x64).
#pragma pack(push, 1)
struct SubBb7ae70MsString {
    void* ptr;           // +0x00: heap buffer or SSO buffer
    std::uint64_t size;  // +0x08: string length
    std::uint64_t cap;   // +0x10: capacity (or SSO marker)
};
#pragma pack(pop)
static_assert(sizeof(SubBb7ae70MsString) == 0x18, "SubBb7ae70MsString size");

// Signature.
void sub_bb7ae70(
    void* a0,           // RCX
    void* a1,           // RDX
    void* a2,           // R8
    void* a3,           // R9
    void* a4,           // [rsp+0x28]
    void* a5,           // [rsp+0x30]
    const double* a6,   // [rsp+0x38]: float3* (x,y as double, z at +8)
    const double* a7    // [rsp+0x40]: float3* (x,y as double, z at +8)
);

// Registry entry is created via LIFT_FN macro in the .cpp file.

} // namespace native::helpers