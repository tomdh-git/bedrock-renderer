#pragma once

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5667860.h"
#include "client/features/render/native/helpers/sub_56c04d0.h"
#include "client/features/render/native/helpers/sub_56c0280.h"
#include "client/features/render/native/passes/sub_567e430.h"
#include "client/features/render/native/bgfx/sub_bc5e1f0.h"

namespace native::helpers {

// sub_bb66e20 (0xbb66e20, size 0xbed, 1.26.62.01).
// x64 Microsoft ABI: 7 parameters.
//   RCX = a0 (output object, written)
//   RDX = a1 (input object 1, read)
//   R8  = a2 (input object 2, read)
//   R9  = a3 (iteration bound pointer, read)
//   [rsp+0x28] = a4 (input object 3, read)
//   [rsp+0x30] = a5 (context pointer, read)
//   [rsp+0x38] = a6 (scalar double*, read)
// Returns: a0 pointer in RAX.

// Forward declarations for boundary callees (classified in native_functions.tsv).
namespace boundary {
void sub_75b60();                                          // 0x75b60
void sub_9bc830(void* size);                               // 0x9bc830
void sub_655cea0(void* a0);                                // 0x655cea0
void sub_bc02820(void* vec, void* end, void* value);       // 0xbc02820
void sub_eec6de0(void* dst, void* src, uint64_t count);    // 0xeec6de0
void* sub_e935700(void* p, uint64_t size);                 // 0xe935700
}

// Layout constants for the a0 output object (matches sub_56c04d0_state layout).
struct SubBb66e20OutLayout {
    static constexpr std::size_t kOffSub5667860Block = 0x000;  // +0x000: sub_5667860_state block (0x118 bytes)
    static constexpr std::size_t kOffSub5669770Block = 0x118;  // +0x118: sub_5669770-compatible block (0x124 bytes)
    static constexpr std::size_t kOffPad0x23C = 0x23C;         // +0x23C: padding (4 bytes)
    static constexpr std::size_t kOffBufferBegin = 0x240;      // +0x240: void* buffer begin
    static constexpr std::size_t kOffBufferEnd = 0x248;        // +0x248: void* buffer end
    static constexpr std::size_t kOffBufferCapacity = 0x250;   // +0x250: void* buffer capacity
    static constexpr std::size_t kOffField258 = 0x258;         // +0x258: uint64_t
    static constexpr std::size_t kOffField260 = 0x260;         // +0x260: uint64_t
    static constexpr std::size_t kOffRefObj268 = 0x268;        // +0x268: void* refcounted
    static constexpr std::size_t kOffZero270 = 0x270;          // +0x270: uint64_t[2] zeroed
    static constexpr std::size_t kOffFlag280 = 0x280;          // +0x280: uint64_t flag (set to 0)
    static constexpr std::size_t kOffFlag288 = 0x288;          // +0x288: uint8_t flag (set to 1)
    static constexpr std::size_t kSize = 0x289;
    static_assert(kSize == 0x289, "SubBb66e20OutLayout size");
};

// Layout of the one synthesized source state. It is a single 0x290-byte object
// based at rbp-0x58 (not three separate pieces): sub_5667860 fills +0x000,
// the function fills the middle at +0x118 and the buffer/pointer tail at +0x240,
// and sub_56c04d0/sub_567e430 consume the whole object.
struct SubBb66e20SrcLayout {
    static constexpr std::size_t kSub5667860Copy = 0x000;  // 0x114 bytes
    static constexpr std::size_t kMiddle = 0x118;          // 0x124 bytes
    static constexpr std::size_t kMiddleSize = 0x124;
    static constexpr std::size_t kBufferBegin = 0x240;
    static constexpr std::size_t kBufferEnd = 0x248;
    static constexpr std::size_t kBufferCapacity = 0x250;
    static constexpr std::size_t kField258 = 0x258;
    static constexpr std::size_t kField260 = 0x260;
    static constexpr std::size_t kRefObj268 = 0x268;
    static constexpr std::size_t kZero270 = 0x270;
    static constexpr std::size_t kFlag280 = 0x280;
    static constexpr std::size_t kFlag288 = 0x288;
    static constexpr std::size_t kElementSize = 0x290;
    static_assert(kMiddle + kMiddleSize == 0x23C, "sub_bb66e20: middle ends at 0x23C");
    static_assert(kBufferBegin == 0x240, "sub_bb66e20: source buffer begin 0x240");
    static_assert(kFlag288 == 0x288, "sub_bb66e20: source flag 0x288");
};

// Layout constants for the stack frame (rbp-relative).
struct SubBb66e20StackLayout {
    // The 0x290-byte synthesized source state based at rbp-0x58.
    static constexpr std::ptrdiff_t kSrcStateBase = -0x58;

    // The two vector-like triples.
    static constexpr std::ptrdiff_t kVec1Begin = 0x310;
    static constexpr std::ptrdiff_t kVec1End = 0x318;
    static constexpr std::ptrdiff_t kVec1Cap = 0x320;
    static constexpr std::ptrdiff_t kVec2Begin = 0x330;
    static constexpr std::ptrdiff_t kVec2End = 0x338;
    static constexpr std::ptrdiff_t kVec2Cap = 0x340;

    // Saved parameters.
    static constexpr std::ptrdiff_t kParamA0 = 0x308;  // RCX
    static constexpr std::ptrdiff_t kParamA1 = 0x2F0;  // RDX
    static constexpr std::ptrdiff_t kParamA2 = 0x300;  // R8
    static constexpr std::ptrdiff_t kParamA3 = 0x2F8;  // R9
    static constexpr std::ptrdiff_t kParamA4 = 0x470;  // [rsp+0x28]
    static constexpr std::ptrdiff_t kParamA5 = 0x478;  // [rsp+0x30]
    static constexpr std::ptrdiff_t kParamA6 = 0x480;  // [rsp+0x38]

    // Temporary 16-byte-store block at rbp+0x240 and the float at rbp+0x354.
    static constexpr std::ptrdiff_t kTmpBlock = 0x240;
    static constexpr std::ptrdiff_t kTmpBlockSize = 0x70;
    static constexpr std::ptrdiff_t kTmpFloat = 0x354;

    // The 0x31-byte reference/container object at rbp+0x2B0.
    static constexpr std::ptrdiff_t kObj2b0 = 0x2B0;
    static constexpr std::ptrdiff_t kObj2b0Size = 0x38;
    static_assert(kVec1End - kVec1Begin == 8, "sub_bb66e20: vec1 triple");
    static_assert(kVec1Cap - kVec1End == 8, "sub_bb66e20: vec1 triple capacity");
    static_assert(kVec2End - kVec2Begin == 8, "sub_bb66e20: vec2 triple");
    static_assert(kVec2Cap - kVec2End == 8, "sub_bb66e20: vec2 triple capacity");
};

// Data constants referenced by the function.
struct SubBb66e20Data {
    static constexpr std::uintptr_t kFloatConst1 = 0xEEC8060;  // float (movss)
    static constexpr std::uintptr_t kDoubleConst1 = 0xEFD32F0; // double (movsd)
    static constexpr std::uintptr_t kXmmConst1 = 0xF092AF0;    // xmm (movaps)
    static constexpr std::uintptr_t kXmmConst2 = 0xF0922E0;    // xmm (movaps)
    static constexpr std::uintptr_t kAllocContext = 0x1233E1A8; // gameData<uintptr_t> for allocator
    static constexpr std::uintptr_t kAllocGuardSlot = 0xF99FFA0; // sub_eea6040 guard slot
    static constexpr std::uintptr_t kFailSlot = 0xF9A8C78;      // fail handler slot
};

// Signature.
void* sub_bb66e20(
    void* a0,           // RCX: output object (sub_56c04d0_state*)
    void* a1,           // RDX: input object 1
    void* a2,           // R8:  input object 2
    void* a3,           // R9:  iteration bound (pointer to array with [0]=count, [8]=base)
    void* a4,           // [rsp+0x28]: input object 3
    void* a5,           // [rsp+0x30]: context pointer
    const double* a6    // [rsp+0x38]: pointer to double
);

// Registry entry is created via LIFT_FN macro in the .cpp file.

} // namespace native::helpers