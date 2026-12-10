// LIFT 0xbb93c60 size 0xee 1.26.62.01 sub_bb93c60
#pragma once

#include "client/features/render/native/Lift.h"

namespace native {
namespace helpers {

// --- Lift callees (not yet lifted, forward-declared with exact ABI) -----------
// 0xBB93D80: rcx=a1, rdx=a0+0xA8, r8d=2, r9=&magic, [rsp+0x20]=mode, [rsp+0x28]=1, [rsp+0x30]=a3, [rsp+0x38]=a8
void sub_bb93d80(void* a1, void* a0_plus_A8, std::uint32_t two, const std::uint64_t* magic,
                 std::uint32_t mode, std::uint8_t one, void* a3, void* a8);

// 0xE935700: tail jump to 0x392960; 1 arg rcx; returns void* (used as free/delete).
void* sub_e935700(void* block);

// --- Boundary callees (CRT slot) ---------------------------------------------
// 0xF9A8C78: MSVC invalid_parameter / bad_array_new_length handler.
// Called with rcx=rdx=r8=r9=0, [rsp+0x20]=0. Noreturn.
using CrtFailureHandler = void(*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uintptr_t);

// --- Layout constants ---------------------------------------------------------
// Frame: push rbp; sub rsp,0x80; lea rbp,[rsp+0x80]. Frame locals at rbp-0x80..rbp-0x8.
// String object at [rbp-0x30..rbp-0x10] (32 bytes, MSVC std::string layout).
// Magic uint64 at [rbp-0x38].
// Outgoing args for sub_bb93d80 at [rsp+0x20..0x38].
// Incoming arg9 (a8) at [rbp+0x30].
static constexpr std::uintptr_t kFrameSize       = 0x80;
static constexpr std::uintptr_t kRbpFromRsp      = 0x80;
static constexpr std::uintptr_t kStringObjOff    = 0x30; // [rbp-0x30] = string object base
static constexpr std::uintptr_t kMagicOff        = 0x38; // [rbp-0x38] = magic
static constexpr std::uintptr_t kInArg9Off       = 0x30; // [rbp+0x30] = 9th incoming argument (a8)
static constexpr std::uint64_t  kMagicValue      = 0xAE2D576F32B04C19ULL;
static constexpr std::uintptr_t kCrtSlotRVA      = 0xF9A8C78;
static constexpr std::uintptr_t kSsoCapacityMax  = 0xF;  // MSVC SSO capacity threshold (0xF = 15)
static constexpr std::uintptr_t kLargeBlockThresh = 0x1000;

static_assert(kFrameSize == 0x80, "frame size 0x80");

// --- Signature ----------------------------------------------------------------
// 9 parameters: a0(rcx), a1(rdx), mode(r8d), a3(r9), a4..a7(stack 5-8), a8(stack 9th at [rbp+0x30])
void sub_bb93c60(void* a0, void* a1, std::uint32_t mode, void* a3,
                 void* a4, void* a5, void* a6, void* a7, void* a8);

// Registry entry
#define LIFT_FN_SUB_BB93C60 LIFT_FN(sub_bb93c60, "sub_bb93c60", 0xBB93C60, native::helpers::sub_bb93c60, nullptr)

} // namespace helpers
} // namespace native
