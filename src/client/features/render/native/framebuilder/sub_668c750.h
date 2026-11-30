#pragma once

#include "client/features/render/native/Lift.h"

// sub_668c750 (0x668c750, size 0x172, 1.26.62.01, "RenderUITextDescription constructor").
//
// Builds a 0x60-byte RenderUITextDescription for the UIText clone 0xe71330.
//   RCX = out (RenderUITextDescription*), RDX = src, R8 = fontTexture (converted by sub_4dfb570),
//   R9 = f08, then stack args f20, f30, flags, f28, b3A, v (Variant3*).
// Returns out (RAX = RCX).
//
// All field offsets below are [V] from the disassembly of [0x668c750, 0x668c8c2).
//
// Field writes [V]:
//   0x668c794  mov [rcx],rdx             out->mSource = src
//   0x668c797  mov [rcx+8],r9            out->mField08 = f08
//   0x668c7a6  call 0x4DFB570            out->mTexture = sub_4dfb570(&out->mTexture, fontTexture) (writes +0x10/+0x18)
//   0x668c7ab  mov [rsi+0x20],r13        out->mField20 = f20
//   0x668c7af  mov [rsi+0x28],r12        out->mField28 = f28
//   0x668c7b3  mov [rsi+0x30],r15        out->mField30 = f30
//   0x668c7ba  mov [rsi+0x38],ax         out->mFlags = *flags (u16)
//   0x668c7be  mov [rsi+0x3A],bl         out->mByte3A = b3A
//   0x668c7c1  mov byte ptr [rsi+0x58],0xFF   out->mVariantIndex = 0xFF
//   variant payload at +0x40/+0x48/+0x50 (4-kind jump table at 0xF2BF690)
//   0x668c89e  mov [rsi+0x58],bl         out->mVariantIndex = v->index
//
// Calls [V]:
//   0x668c7a6  call 0x4DFB570            -> native::helpers::sub_4dfb570 (lift set)
//   0x668c835  call qword ptr [0xF99FFA0] -> sub_eea6040 (boundary/vendor via data slot 0xF99FFA0;
//          target read from [[0x1233E1A8]+8] at call time; called as target(global, 0x20))
//   0x668c8ba  call 0x9BC830             -> sub_9bc830 (boundary/alloc; case 1 fallback alloc)
//   0x668c885  call qword ptr [0xF99FFA0] -> sub_eea6040 (boundary/vendor via data slot 0xF99FFA0;
//          target read from [oldCtrl_vtable+8] at call time; called as releaseFn(oldCtrl))

// ---------------------------------------------------------------------------
// Layout: RenderUITextDescription (0x60 bytes)
// ---------------------------------------------------------------------------

struct SharedRef {
    void* mPtr;   // +0x00
    void* mCtrl;  // +0x08
};
static_assert(sizeof(SharedRef) == 0x10, "SharedRef size");

struct RenderUITextDescription {
    const void* mSource;       // +0x00 [W]
    const void* mField08;      // +0x08 [W]
    SharedRef mTexture;        // +0x10 [W] via sub_4dfb570
    const void* mField20;      // +0x20 [W]
    const void* mField28;      // +0x28 [W]
    const void* mField30;      // +0x30 [W]
    std::uint16_t mFlags;      // +0x38 [W]
    std::uint8_t mByte3A;      // +0x3A [W]
    std::uint8_t mPad3B[5];    // +0x3B..0x3F
    std::uint8_t mVariantPayload[0x18]; // +0x40..0x57 [W] (kind-dependent)
    std::uint8_t mVariantIndex;// +0x58 [W]
    std::uint8_t mPad59[7];    // +0x59..0x5F
};
static_assert(sizeof(RenderUITextDescription) == 0x60, "RenderUITextDescription size");
static_assert(offsetof(RenderUITextDescription, mSource) == 0x00, "RenderUITextDescription mSource");
static_assert(offsetof(RenderUITextDescription, mField08) == 0x08, "RenderUITextDescription mField08");
static_assert(offsetof(RenderUITextDescription, mTexture) == 0x10, "RenderUITextDescription mTexture");
static_assert(offsetof(RenderUITextDescription, mField20) == 0x20, "RenderUITextDescription mField20");
static_assert(offsetof(RenderUITextDescription, mField28) == 0x28, "RenderUITextDescription mField28");
static_assert(offsetof(RenderUITextDescription, mField30) == 0x30, "RenderUITextDescription mField30");
static_assert(offsetof(RenderUITextDescription, mFlags) == 0x38, "RenderUITextDescription mFlags");
static_assert(offsetof(RenderUITextDescription, mByte3A) == 0x3A, "RenderUITextDescription mByte3A");
static_assert(offsetof(RenderUITextDescription, mVariantPayload) == 0x40, "RenderUITextDescription mVariantPayload");
static_assert(offsetof(RenderUITextDescription, mVariantIndex) == 0x58, "RenderUITextDescription mVariantIndex");

// ---------------------------------------------------------------------------
// Layout: Variant3 (the 'v' argument, passed on the stack)
//   +0x00 field00: u64 value (kind 2/3) or RefCountedObj* (kind 1)
//   +0x08 p08:     pointer
//   +0x10 p00:     CtrlBlock* (kind 2/3)
//   +0x18 index:   u8 (jump table selector)
// ---------------------------------------------------------------------------

struct Variant3 {
    std::uint64_t field00;   // +0x00
    const void* p08;         // +0x08
    class CtrlBlock* p00;    // +0x10
    std::uint8_t index;      // +0x18
};

// ---------------------------------------------------------------------------
// Layout: RefCountedObj (kind 1: pointed to by Variant3::field00)
//   +0x00 objectPtr
//   +0x08 ctrl (CtrlBlock*)
//   +0x10 data[16]
// ---------------------------------------------------------------------------

class CtrlBlock;

struct RefCountedObj {
    const void* objectPtr;   // +0x00
    CtrlBlock* ctrl;         // +0x08
    std::uint8_t data[16];   // +0x10..0x1F
};

// ---------------------------------------------------------------------------
// Layout: CtrlBlock (refcount control block)
//   +0x08 strongCount (uint32_t, lock inc/dec)
//   +0x0C weakCount  (uint32_t, lock inc/dec)
// ---------------------------------------------------------------------------

class CtrlBlock {
public:
    std::uint8_t pad0x00[0x08];
    std::uint32_t strongCount; // +0x08
    std::uint32_t weakCount;   // +0x0C
};

// ---------------------------------------------------------------------------
// Forward declarations for callees
// ---------------------------------------------------------------------------

namespace native::helpers {
// sub_4dfb570 (lift set, header: src/client/features/render/native/helpers/sub_4dfb570.h)
struct sub_4dfb570_handle { void* object; }; // +0x00
sub_4dfb570_handle* sub_4dfb570(sub_4dfb570_handle* out, const void* handle);
} // namespace native::helpers

// sub_9bc830 (0x9bc830, alloc boundary, native_boundary.tsv row 0x9bc830)
// malloc-like: RCX = size, returns pointer in RAX.
void* sub_9bc830(std::uint64_t size);

// ---------------------------------------------------------------------------
// Function signature: exact x64 Microsoft ABI mirror of the original.
// ---------------------------------------------------------------------------

namespace native {

// sub_668c750(void* out, const void* src, const void* fontTexture, const void* f08,
//             const void* f20, const void* f30, const uint16_t* flags,
//             const void* f28, uint8_t b3A, const Variant3* v) -> RenderUITextDescription*
RenderUITextDescription* sub_668c750(
    RenderUITextDescription* out,
    const void* src,
    const void* fontTexture,
    const void* f08,
    const void* f20,
    const void* f30,
    const std::uint16_t* flags,
    const void* f28,
    std::uint8_t b3A,
    const Variant3* v);

} // namespace native
