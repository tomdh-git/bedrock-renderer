#pragma once
#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_668b6e0.h"
#include "client/features/render/native/helpers/sub_4def080.h"
#include "client/features/render/native/helpers/sub_39a7d40.h"
#include "client/features/render/native/helpers/sub_77a2500.h"
#include "client/features/render/native/helpers/sub_2fe330.h"

namespace native {

// os boundary functions (docs/data/native_boundary.tsv: 0xe935740, 0xe938cb0, 0xe938d70 are class os).
// Reached through native::Boundary wrappers so Shadow/Verify mode can record/replay them.
namespace boundary {
inline void sub_e938cb0(void* rcx) { native::Boundary<void, void*>{"0xE938CB0"}(rcx); }
inline void sub_e935740(void* rcx) { native::Boundary<void, void*>{"0xE935740"}(rcx); }
inline void sub_e938d70(void* rcx) { native::Boundary<void, void*>{"0xE938D70"}(rcx); }
} // namespace boundary

// Frame layout at rbp = rsp + 0x80, reverse-engineered from [0x1127330, 0x11275f6).
// Offsets are rbp-relative; [V] = observed in the instruction operands.
#pragma pack(push, 1)
struct Frame1127330 {
    std::uint8_t pad0x00[0x60];        // +0x00..0x5f: not written by this function
    const void* variantDesc;           // +0x60: desc pointer stored for the insert variant  (W, 0x11274e0 mov [rbp+0x60],r14)
    std::uint8_t variantTag;           // +0x68: insert tag (= 1, Nametag)                    (W, 0x11274e4 mov byte [rbp+0x68],1)
    std::uint8_t pad0x69[0x2F];        // +0x69..0x97: not written by this function
    std::uint8_t unusedByte;           // +0x98: written 0                                    (W, 0x11274c6 mov byte [rbp+0x98],0)
    std::uint8_t pad0x99[0x7];         // +0x99..0x9f
    float recMatrix[16];               // +0xA0: camera record, 16 floats copied              (W, 0x11273ae..0x11273dd)
    std::uint8_t pad0xE0[0x18];        // +0xE0..0xF7
    const char* debugLabel;            // +0xF8: "FrameBuilder - Insert"                      (W, 0x1127587 mov [rbp+0xF8],rax)
    std::uint64_t debugLabelLen;       // +0x100: 0x15                                        (W, 0x112758e mov qword [rbp+0x100],0x15)
    std::uint8_t pad0x108[0x8];        // +0x108..0x10f
    std::uint8_t profilerFlag;         // +0x110: al from sub_39a7d40                          (W, 0x11274da mov [rbp+0x110],al)
    std::uint8_t pad0x111[0x7];        // +0x111..0x117
    std::uint8_t zoneOut[0x10];        // +0x118: sub_39a7d40 out buffer / sub_77a2500 in       (W by sub_39a7d40)
    float camPos[3];                   // +0x128: camera position                             (W, 0x1127417 movlps / 0x112741e movss)
    std::uint8_t pad0x134[0x2];        // +0x134..0x135
    std::uint16_t flags;               // +0x136: ctx->field74 widened                        (W, 0x112742f mov [rbp+0x136],dx)
    std::int64_t guard;                // +0x138: SEH cookie 0xFFFFFFFFFFFFFFFE               (W, 0x1127345 mov [rbp+0x138],...)
};
#pragma pack(pop)

// desc lives at rbp - 0x38 (0x98 bytes, RenderNametagDescription), a negative rbp offset,
// so it is kept as a separate local array rather than a field of Frame1127330.

static_assert(offsetof(Frame1127330, variantDesc) == 0x60, "sub_1127330 rbp+0x60 variant desc field");
static_assert(offsetof(Frame1127330, variantTag) == 0x68, "sub_1127330 rbp+0x68 variant tag field");
static_assert(offsetof(Frame1127330, unusedByte) == 0x98, "sub_1127330 rbp+0x98 field");
static_assert(offsetof(Frame1127330, recMatrix) == 0xA0, "sub_1127330 rbp+0xA0 record field");
static_assert(offsetof(Frame1127330, debugLabel) == 0xF8, "sub_1127330 rbp+0xF8 debugLabel field");
static_assert(offsetof(Frame1127330, debugLabelLen) == 0x100, "sub_1127330 rbp+0x100 debugLabelLen field");
static_assert(offsetof(Frame1127330, profilerFlag) == 0x110, "sub_1127330 rbp+0x110 profilerFlag field");
static_assert(offsetof(Frame1127330, zoneOut) == 0x118, "sub_1127330 rbp+0x118 zoneOut field");
static_assert(offsetof(Frame1127330, camPos) == 0x128, "sub_1127330 rbp+0x128 camPos field");
static_assert(offsetof(Frame1127330, flags) == 0x136, "sub_1127330 rbp+0x136 flags field");
static_assert(offsetof(Frame1127330, guard) == 0x138, "sub_1127330 rbp+0x138 guard field");
static_assert(sizeof(Frame1127330) >= 0x140, "sub_1127330 frame sizeof lower bound");

// Exact x64 Microsoft ABI mirror of the original.
//   RCX = ctx     (ExtractCtx*, ring at +0x18, fields +0x20/+0x30/+0x60/+0x74)
//   RDX = builder (IFrameBuilder*, insert slot at vtable+0x378)
//   R8  = src     (const NametagSource*, stored/forwarded only)
//   R9  = text    (const std::shared_ptr<TextObject>*, {ptr@+0, ctrl@+8})
// Returns void (the original's rax is not read by its caller).
void sub_1127330(void* ctx, void* builder, const void* src, const void* text);

} // namespace native
