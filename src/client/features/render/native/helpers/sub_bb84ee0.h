#ifndef SUB_BB84EE0_H
#define SUB_BB84EE0_H

#include <cstddef>
#include <cstdint>
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"

namespace native {
namespace helpers {

// Assembled signature of the whole function (x64 Microsoft ABI):
//   arg1 rcx = RenderContext*   (saved in rsi, [rbp+0x14B0])
//   arg2 rdx = SceneData*       (saved in rdi, [rbp+0x0CB0])
//   arg3 r8  = CameraData*      (saved in rbx, [rbp+0x14A8])
//   arg4 r9  = PassConfig*      (saved in r14, [rbp+0x14A0])
//   return: void (epilogue at 0xbb8a890, no value in rax)
// The prologue only reads the four register arguments; [rsp+0x20] is written
// before the first call (0xbb84f53) as the fifth argument slot of sub_56cb540,
// not as a fifth argument of this function.
void sub_bb84ee0(void* RenderContext, void* SceneData, void* CameraData, void* PassConfig);

// --- Frame layout (offsets from rbp, verified in sub_bb84ee0.cpp) -----------
static constexpr std::ptrdiff_t kFrameBytes          = 0x1598; // 0xbb84eec  mov eax,0x1598
static constexpr std::ptrdiff_t kFramePointerOffset  = 0x80;   // 0xbb84ef9  lea rbp,[rsp+0x80]
static constexpr std::ptrdiff_t kFrameImageBytes     = 0x1618; // rbp-0x80 .. rbp+0x1598 (c05 pads to 0x1620)
static constexpr std::ptrdiff_t kCookieOffset        = 0x14C8; // 0xbb84f20  mov qword ptr [rbp+0x14C8],0xFFFFFFFFFFFFFFFE
static constexpr std::ptrdiff_t kSavedXmm6Offset     = 0x14D0; // 0xbb84f19  movaps [rbp+0x14D0],xmm6
static constexpr std::ptrdiff_t kSavedXmm7Offset     = 0x14E0; // 0xbb84f11  movapd [rbp+0x14E0],xmm7
static constexpr std::ptrdiff_t kSavedXmm8Offset     = 0x14F0; // 0xbb84f09  movaps [rbp+0x14F0],xmm8
static constexpr std::ptrdiff_t kSavedXmm9Offset     = 0x1500; // 0xbb84f01  movaps [rbp+0x1500],xmm9
static constexpr std::ptrdiff_t kArgPassConfigOffset = 0x14A0; // 0xbb84fa6  mov [rbp+0x14A0],r14
static constexpr std::ptrdiff_t kArgCameraDataOffset = 0x14A8; // 0xbb84fad  mov [rbp+0x14A8],rbx
static constexpr std::ptrdiff_t kArgRenderContextOffset = 0x14B0; // 0xbb84fbb  mov [rbp+0x14B0],rsi
static constexpr std::ptrdiff_t kArgSceneDataOffset  = 0x0CB0; // 0xbb84fb4  mov [rbp+0xCB0],rdi

static_assert(kFrameBytes == 0x1598, "stack probe size");
static_assert(kFramePointerOffset == 0x80, "frame pointer offset");
static_assert(kCookieOffset == kSavedXmm6Offset - 8, "cookie precedes saved xmm6");
static_assert(kSavedXmm7Offset == kSavedXmm6Offset + 0x10, "xmm save slots");
static_assert(kSavedXmm8Offset == kSavedXmm7Offset + 0x10, "xmm save slots");
static_assert(kSavedXmm9Offset == kSavedXmm8Offset + 0x10, "xmm save slots");
static_assert(kArgPassConfigOffset + 0x10 == kArgRenderContextOffset, "argument spills");
static_assert(sizeof(void*) == 8, "x64 pointer size");

} // namespace helpers
} // namespace native

#endif // SUB_BB84EE0_H
