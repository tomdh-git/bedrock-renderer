#pragma once

#include <cstddef>
#include <cstdint>

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/dragon/sub_c260050.h"
#include "client/features/render/native/helpers/sub_5a4c4f0.h"

namespace native::dragon {

// Layout of the 0x40-byte EndFrame slot-like objects touched by
// sub_c2962f0 (BgfxFrameBuilder::endFrame, 0xc2962f0, size 0x142, 1.26.62.01).
//
// EndFrameRef is the caller's object (a0 in RCX, a1 in RDX):
//   0xc29631d / 0xc296336 / 0xc2963dc   cmp [rcx+0x30],rax   (a0 count, 8 bytes)
//   0xc2963e9                            rdx = rdi = a0       (source of a move)
//   0xc2963f5                            rcx = rsi = a1       (destination of a move)
// EndFrameTemp is one of the three 0x40-byte stack objects built by this
// function (sub_c260050's three out arguments):
//   0xc296340  mov qword ptr [rbp+0x60],0    (tmp3 + 0x38)
//   0xc296348  mov qword ptr [rbp-0x20],0    (tmp2 + 0x38)
//   0xc296350  mov [rbp-0x18],r14            (tmp1 + 0x00)
//   0xc296358  mov [rbp+0x20],rdx            (tmp1 + 0x38)
//   0xc2963f1  mov byte ptr [rbp+0x58],0     (tmp3 + 0x30, a single byte)
#pragma pack(push, 1)
struct EndFrameRef {
    void* releaseFn;           // +0x00: release function pointer of a Slot
    void* object;              // +0x08: owned object pointer
    void* field10;             // +0x10: auxiliary pointer
    std::uint64_t data18[2];   // +0x18: 16-byte data block
    std::uint32_t field28;     // +0x28: state
    std::uint32_t pad2c;       // +0x2c
    std::uint64_t count30;     // +0x30: value compared with builder +0x140 (8 bytes)
    void* impl38;              // +0x38: implementation pointer
};
#pragma pack(pop)

#pragma pack(push, 1)
struct EndFrameTemp {
    void* releaseFn;           // +0x00: release function pointer of a Slot
    void* object;              // +0x08: owned object pointer
    void* field10;             // +0x10: auxiliary pointer
    std::uint64_t data18[2];   // +0x18: 16-byte data block
    std::uint32_t field28;     // +0x28: state
    std::uint32_t pad2c;       // +0x2c
    std::uint8_t flag30;       // +0x30: byte flag (c2963f1 / c296400)
    std::uint8_t pad31[7];     // +0x31
    void* impl38;              // +0x38: implementation pointer
};
#pragma pack(pop)

// BgfxFrameBuilder as seen through a2 (R8): only the dword at +0x140 is read
// (0xc296316 / 0xc296330 / 0xc2963d6 `mov eax,[r8+0x140]`). The field lives
// inside BgfxFrameBuilder::pad0x140 in sub_c260050.h, so it is named here.
#pragma pack(push, 1)
struct EndFrameBuilderView {
    std::uint8_t pad0x00[0x140];
    std::uint32_t field140;    // +0x140: frame limit compared with a0->count30
};
#pragma pack(pop)

static_assert(offsetof(EndFrameRef, releaseFn) == 0x00, "c2962f0: EndFrameRef releaseFn at +0x00");
static_assert(offsetof(EndFrameRef, object) == 0x08, "c2962f0: EndFrameRef object at +0x08");
static_assert(offsetof(EndFrameRef, field10) == 0x10, "c2962f0: EndFrameRef field10 at +0x10");
static_assert(offsetof(EndFrameRef, data18) == 0x18, "c2962f0: EndFrameRef data18 at +0x18");
static_assert(offsetof(EndFrameRef, field28) == 0x28, "c2962f0: EndFrameRef field28 at +0x28");
static_assert(offsetof(EndFrameRef, count30) == 0x30, "c2962f0: EndFrameRef count30 at +0x30");
static_assert(offsetof(EndFrameRef, impl38) == 0x38, "c2962f0: EndFrameRef impl38 at +0x38");
static_assert(sizeof(EndFrameRef) == 0x40, "c2962f0: EndFrameRef size 0x40");

static_assert(offsetof(EndFrameTemp, releaseFn) == 0x00, "c2962f0: EndFrameTemp releaseFn at +0x00");
static_assert(offsetof(EndFrameTemp, object) == 0x08, "c2962f0: EndFrameTemp object at +0x08");
static_assert(offsetof(EndFrameTemp, field28) == 0x28, "c2962f0: EndFrameTemp field28 at +0x28");
static_assert(offsetof(EndFrameTemp, flag30) == 0x30, "c2962f0: EndFrameTemp flag30 at +0x30");
static_assert(offsetof(EndFrameTemp, impl38) == 0x38, "c2962f0: EndFrameTemp impl38 at +0x38");
static_assert(sizeof(EndFrameTemp) == 0x40, "c2962f0: EndFrameTemp size 0x40");

static_assert(offsetof(EndFrameBuilderView, field140) == 0x140, "c2962f0: EndFrameBuilderView field140 at +0x140");
static_assert(sizeof(BgfxFrameBuilder) >= 0x144, "c2962f0: BgfxFrameBuilder covers +0x140");

// Absolute addresses used by the function. 0xF479C50 is the address stored into
// tmp1+0x00 (`lea r14,[0xF479C50]`); 0xF99FFA0 is the CFG thunk slot of every
// `call qword ptr [0xF99FFA0]`; 0xF9A8CF0 is the slot of the noreturn call at
// 0xc29642b.
static constexpr std::uintptr_t kEmptyImplRva = 0xF479C50;
static constexpr std::uintptr_t kReleaseThunkSlotRva = 0xF99FFA0;
static constexpr std::uintptr_t kTrapSlotRva = 0xF9A8CF0;

inline void* kEmptyImplAddress() {
    return reinterpret_cast<void*>(native::imageBase() + kEmptyImplRva);
}

// Signature: x64 Microsoft ABI. RCX = a0, RDX = a1, R8 = a2; returns a1 in RAX
// (0xc29641a `mov rax,rsi`, rsi = rdx from 0xc296310).
EndFrameRef* sub_c2962f0(EndFrameRef* a0, EndFrameRef* a1, BgfxFrameBuilder* a2);

} // namespace native::dragon
