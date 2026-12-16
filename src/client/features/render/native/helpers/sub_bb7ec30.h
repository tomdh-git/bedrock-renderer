#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// sub_bb7ec30 (0xbb7ec30, size 0x2b8, 1.26.62.01).
// x64 Microsoft ABI: 9 parameters (frame: pushes rbp/rsi/rdi, sub rsp,0x2D0,
// rbp = rsp+0x80 after the sub, so entry rsp = rbp+0x268; [rbp+0x290] is
// entry-rsp+0x28, the 5th parameter).
//   RCX = a0 (context object pointer)
//   RDX = a1 (passed unchanged to sub_bb66e20 as its a1)
//   R8  = a2 (dead: overwritten by `mov r8,r9` at 0xbb7ec4d before any read)
//   R9  = a3 (copied to R8 at entry; sub_bb66e20 a2)
//   [rsp+0x28] = a4 (pointer to a 16-byte block copied into the frame)
//   [rsp+0x30] = a5 (pointer to a 16-byte block copied into the frame)
//   [rsp+0x38] = a6 (passed as the last stack argument to sub_bc0fd00)
//   [rsp+0x40] = a7 (pointer to vec3 minuend: 3 floats)
//   [rsp+0x48] = a8 (pointer to vec3 subtrahend: 3 floats)
// Returns: void (no value set on the normal path; epilogue 0xbb7eeb3..0xbb7eebd).

// Forward declarations for boundary callees (classified in native_boundary.tsv
// and docs/data/native_functions.tsv: outside the lift set for this unit).
namespace boundary {
void sub_9d6d0(void* dst, std::uint64_t size, void* unused,
               const char* literal);                        // 0x9d6d0
void sub_9bc830(void* size);                               // 0x9bc830
void sub_bc0fd00(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5);                      // 0xbc0fd00
void* sub_e935700(void* p, std::uint64_t size);            // 0xe935700
}

// Layout constants for the stack frame (rbp-relative offsets).
struct SubBb7ec30StackLayout {
    // Output object built by sub_bb66e20 at [rbp-0x40], size 0x290.
    static constexpr std::ptrdiff_t kOutBase = -0x40;
    static constexpr std::ptrdiff_t kOutSize = 0x290;
    // sub_bc0fd00's RDX points at out+0xA8 = [rbp+0x68].
    static constexpr std::ptrdiff_t kOutFieldA8 = 0x68;

    // Synthesized defaults object at [rbp+0x110] (0x80 bytes; only the bytes
    // written by the function are modeled). Passed to sub_bb66e20 as a4.
    static constexpr std::ptrdiff_t kDefaultsBase = 0x110;
    static constexpr std::ptrdiff_t kDefaultsSize = 0x80;

    // 16-byte copy of *a5 plus the flag byte at +0x10, passed as a5.
    static constexpr std::ptrdiff_t kObj190 = 0x190;
    static constexpr std::ptrdiff_t kObj190Flag = 0x1A0;  // +0x10 of obj190

    // 16-byte copy of *a4, passed to sub_bb66e20 as a3.
    static constexpr std::ptrdiff_t kObj1b0 = 0x1B0;

    // Parameter object at [rbp+0x1C8] (sub_bc0fd00's a4). See the .cpp for
    // the field-by-field writes.
    static constexpr std::ptrdiff_t kObj1c8 = 0x1C8;

    // MSVC std::string layout (ptr +0x00, size +0x10, capacity +0x18):
    // string1 at [rbp+0x1E0], string2 at [rbp+0x208].
    static constexpr std::ptrdiff_t kString1 = 0x1E0;
    static constexpr std::ptrdiff_t kString2 = 0x208;
    static constexpr std::ptrdiff_t kStrSizeOff = 0x10;
    static constexpr std::ptrdiff_t kStrCapOff = 0x18;

    // Float vec3 = a7 - a8 stored at [rbp+0x238], passed as sub_bb66e20's a6.
    static constexpr std::ptrdiff_t kVec = 0x238;

    // Sentinel written once at [rbp+0x248], never read.
    static constexpr std::ptrdiff_t kSentinel = 0x248;
    static constexpr std::uint64_t kSentinelValue = 0xFFFFFFFFFFFFFFFEULL;

    // Saved parameters (frame slots, not stack arguments).
    static constexpr std::ptrdiff_t kParamA4 = 0x290;  // [rsp+0x28] at entry
    static constexpr std::ptrdiff_t kParamA5 = 0x298;  // [rsp+0x30] at entry
    static constexpr std::ptrdiff_t kParamA6 = 0x2A0;  // [rsp+0x38] at entry
    static constexpr std::ptrdiff_t kParamA7 = 0x2A8;  // [rsp+0x40] at entry
    static constexpr std::ptrdiff_t kParamA8 = 0x2B0;  // [rsp+0x48] at entry
};

// Layout of the parameter object at [rbp+0x1C8] (0x68 bytes). MSVC std::string
// members use ptr/size/cap at +0x00/+0x10/+0x18 relative to the member.
struct SubBb7ec30Obj1c8Layout {
    static constexpr std::ptrdiff_t kField00 = 0x00;   // qword = 10
    static constexpr std::ptrdiff_t kField08 = 0x08;   // qword = 0x200
    static constexpr std::ptrdiff_t kField10Byte = 0x10;  // byte = 5
    static constexpr std::ptrdiff_t kStr1Ptr = 0x18;   // +0x18 (starts at 1C8+0x18=1E0)
    static constexpr std::ptrdiff_t kStr1Size = 0x28;  // +0x28 (1F0)
    static constexpr std::ptrdiff_t kStr1Cap = 0x30;   // +0x30 (1F8)
    static constexpr std::ptrdiff_t kField38 = 0x38;   // qword overflow target (200)
    static constexpr std::ptrdiff_t kStr2Ptr = 0x40;   // +0x40 (208)
    static constexpr std::ptrdiff_t kStr2Size = 0x50;  // +0x50 (218)
    static constexpr std::ptrdiff_t kStr2Cap = 0x58;   // +0x58 (220)
    static constexpr std::ptrdiff_t kField60 = 0x60;   // qword = 0 (228)
    static constexpr std::ptrdiff_t kField10Value = 0x10;  // byte at +0x10 = 5
    static_assert(kField00 == 0x00, "sub_bb7ec30 obj1c8 +0x00");
    static_assert(kField08 == 0x08, "sub_bb7ec30 obj1c8 +0x08");
    static_assert(kField10Byte == 0x10, "sub_bb7ec30 obj1c8 +0x10 byte");
    static_assert(kStr1Ptr == 0x18, "sub_bb7ec30 obj1c8 string1 ptr");
    static_assert(kStr1Size == 0x28, "sub_bb7ec30 obj1c8 string1 size");
    static_assert(kStr1Cap == 0x30, "sub_bb7ec30 obj1c8 string1 capacity");
    static_assert(kStr2Ptr == 0x40, "sub_bb7ec30 obj1c8 string2 ptr");
    static_assert(kStr2Cap == 0x58, "sub_bb7ec30 obj1c8 string2 capacity");
    static_assert(kField60 == 0x60, "sub_bb7ec30 obj1c8 +0x60");
};

// Game data addresses referenced by the function (loaded at run time through
// native::gameData; never replaced by the exe-file bytes).
struct SubBb7ec30Data {
    static constexpr std::uint32_t kAllocContext = 0x1233E1A8;  // [data_1233e1a8]
    static constexpr std::uint32_t kFailSlot = 0xF9A8C78;       // [data_f9a8c78]
    static constexpr std::uint32_t kStr1Literal = 0xF5ADE7B;    // "WaterBackfaceDepth"
    static constexpr std::uint32_t kStr2Literal = 0xF52CF20;    // "DepthOnlyAlphaTest"
};

// Signature (exact x64 Microsoft ABI, 9 parameters).
void sub_bb7ec30(
    void* a0,           // RCX
    void* a1,           // RDX
    void* a2,           // R8 (dead at entry)
    void* a3,           // R9
    void* a4,           // [rsp+0x28]
    void* a5,           // [rsp+0x30]
    void* a6,           // [rsp+0x38]
    const float* a7,    // [rsp+0x40] vec3 minuend
    const float* a8     // [rsp+0x48] vec3 subtrahend
);

// Registry entry is created via LIFT_FN macro in the .cpp file.

} // namespace native::helpers
