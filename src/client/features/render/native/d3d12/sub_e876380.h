#pragma once

#include "client/features/render/native/Lift.h"
#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"

namespace native::d3d12 {

// sub_e876380: BgfxFrameBuilder slot 16 (0xe876380, size 0x92).
// Argument: RCX = a0 pointer. Returns void.
void sub_e876380(void* a0);

// Layout of the object operated on (a0 in RCX), proven by the disassembly of
// [0xe876380, 0xe876412):
//   0xe87638c  mov rax,[rsi+0x20]   ; field_0x20 (pointer to a node)
//   0xe876390  mov r8,[rax+8]       ; node field +0x08
//   0xe8763aa  mov rcx,[rsi+0x8]    ; field_0x08 (buffer pointer)
//   0xe8763b3  mov rdx,[rsi+0x18]   ; field_0x18 (buffer end)
//   0xe8763e4  xorps xmm0,xmm0 ; movups [rsi+8],xmm0 ; mov [rsi+0x10],0
struct sub_e876380_state {
    std::uint8_t _pad_0x00[0x08];   // +0x00 unused by this function
    void* field_0x08;               // +0x08 buffer pointer
    void* field_0x10;               // +0x10 zeroed (second qword of the 16-byte clear)
    void* field_0x18;               // +0x18 buffer end
    void* field_0x20;               // +0x20 node pointer
};

static_assert(offsetof(sub_e876380_state, field_0x08) == 0x08, "e876380: field_0x08 at +0x08");
static_assert(offsetof(sub_e876380_state, field_0x18) == 0x18, "e876380: field_0x18 at +0x18");
static_assert(offsetof(sub_e876380_state, field_0x20) == 0x20, "e876380: field_0x20 at +0x20");
static_assert(sizeof(sub_e876380_state) >= 0x28, "e876380: state spans at least 0x28 bytes");

// Error/abort handler via data slot 0xF9A8C78 (called at 0xe87640b, followed by int3).
// Called with RCX=0, RDX=0, R8=0, R9=0, stack[0x20]=0. Does not return.
using ErrorHandlerFn = void(__fastcall*)(void*, void*, void*, void*, void*);

} // namespace native::d3d12