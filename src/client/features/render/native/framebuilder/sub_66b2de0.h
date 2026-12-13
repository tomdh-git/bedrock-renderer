#pragma once
// LIFT 0x66b2de0 size 0x47bc 1.26.62.01 sub_66b2de0
// Item group visitor (framebuilder) -- complete assembled function.
// Frame layout, constants, and callees for the full function range
// 0x66b2de0 .. 0x66b759c. All offsets are [rbp+off] with rbp = rsp+0x80
// after the prologue (8 pushes, sub rsp,0xB48, lea rbp,[rsp+0x80]).


namespace native {

// Callees from the lift set (called via their native symbol).
// Forward declared with the exact ABI used at each call site.
extern "C" void sub_4dedd00(void* a, void* b);
extern "C" void sub_56d55e0(void* map, void* key, void* name, void* value);
extern "C" void sub_56d56a0(void* map, void* key, void* value);
extern "C" void sub_6698060(void* dst, void* src);
extern "C" void sub_66a08b0(void* a);
extern "C" void sub_66a0f60(void* out, void* src, void* r8, void* shared,
                            std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
extern "C" void sub_66a17c0(void* a, void* b);
extern "C" void sub_66a1820(void* a, void* b);
extern "C" void sub_66a65b0(void* a);
extern "C" void sub_66b2b30(void* out, void* src, void* flags);
extern "C" void sub_66bb7b0(void* a, void* b, void* c, void* d, void* e, float f);
extern "C" void sub_66bd430(void* a, void* b, void* c, void* d, void* e, float f);
extern "C" void sub_66bf150(void* a);
extern "C" void sub_66bf290(void* a1, void* a2, void* a3, void* a4, void* a5, float a6);
extern "C" void sub_66c11b0(void* a, void* b);
extern "C" void sub_66c1400(void* a, void* b);
extern "C" void sub_66c17e0(void* a);
extern "C" void sub_66c1920(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
extern "C" void sub_66c3840(void* a, void* b, void* c, void* d);
extern "C" void sub_66c5760(void* a);
extern "C" void sub_66c7680(void* a, void* b, void* c, void* d);
extern "C" void sub_66c97b0(void* a, void* b, void* c);
extern "C" void sub_66c98e0(void* a, void* b, void* c, void* d);
extern "C" void sub_66cba10(void* a, void* b);
extern "C" void sub_66cc400(void* a, void* b, void* c);
extern "C" void sub_66cc660(void* a);
extern "C" void sub_66cc7a0(void* a, void* b, void* c, void* d, void* e, float f);
extern "C" void sub_66ce8d0(void* a, void* b, void* c, void* d, void* e, float f);
extern "C" void sub_6764990(void* a, void* b);
extern "C" void sub_6769910(void* a);
extern "C" void sub_6769b00(void* a, void* b);
extern "C" void sub_6769ee0(void* a, void* b, void* c, void* d, float e);
extern "C" void sub_676a480(void* a);
extern "C" void sub_676a670(void* a, void* b, void* c);
extern "C" void sub_676abe0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_676b770(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_676bab0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_676c540(void* a, void* b, void* c, void* d, void* e, void* f, void* g);
extern "C" void sub_676c7d0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_676d360(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_676ddf0(void* a, void* b);
extern "C" void sub_676df30(void* a);
extern "C" void sub_676e120(void* a, void* b);
extern "C" void sub_676edb0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h, void* i);
extern "C" void sub_676f120(void* a, void* b);
extern "C" void sub_676fcb0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_676ff60(void* a, void* b);
extern "C" void sub_6770af0(void* a, void* b);
extern "C" void sub_6771580(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_6772110(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h);
extern "C" void sub_6772ba0(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h, void* i);
extern "C" void sub_6773830(void* a, void* b);
extern "C" void sub_67d0750(void* a, void* b);
extern "C" void sub_67d0b00(void* a, void* b);
extern "C" void sub_67d7e70(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h, void* i, void* j, void* k, void* l);
extern "C" void sub_bbd7c70(void* dst, void* src, void* zero);
extern "C" void sub_e869ff0(void* dst, void* src);
extern "C" void sub_e86a0d0(void* dst, void* src);
extern "C" void sub_e935700(void* rcx, std::uint64_t rdx);
extern "C" void sub_e938cb0(void* rcx);
extern "C" void sub_e938d70(void* rcx);
extern "C" void sub_eec6ed0(void* dst, int value, std::uint64_t count);

// Internal tail-jump targets (jmp within the function range)
extern "C" void sub_66b343d(void* a1, void* a2, void* a3, void* a4);
extern "C" void sub_66b34eb(void* a1, void* a2, void* a3, void* a4);

// Boundary callees (docs/data/native_boundary.tsv)
namespace boundary {
extern "C" void sub_73150(void* rcx);
extern "C" void sub_78ed0();
extern "C" void sub_79580(void* rcx, void* rdx);
extern "C" void sub_b432e0(void* rcx);
} // namespace boundary

// native::imageBase() and native::gameData<T>() are provided by Lift.h

} // namespace native

namespace native::framebuilder {

using u8  = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using s32 = std::int32_t;
using s64 = std::int64_t;
using up  = std::uintptr_t;

// Function RVA and size
static constexpr up kFnRva      = 0x66b2de0;
static constexpr up kFnSize     = 0x47bc;
static constexpr up kFnEnd      = kFnRva + kFnSize; // 0x66b759c

// Frame layout (all offsets are [rbp+off])
// Prologue: push rbp; push rbx; push rsi; push rdi; push r12; push r13; push r14; push r15;
// sub rsp, 0xB48; lea rbp, [rsp+0x80]
// Shadow space / spill: -0xB48 .. -0x80 (relative to rbp)
// Frame base rbp points at rsp+0x80 after 8 pushes (0x40) + sub rsp,0xB48 = 0xB88 from entry rsp.
// Entry stack args at [rsp0+0x28..0x48] become [rbp+0xB30..0xB50].

static constexpr std::ptrdiff_t kFrameShadowBase    = -0xB48; // sub rsp,0xB48 start
static constexpr std::ptrdiff_t kFrameMatrices      = +0x68;  // 12 matrices (16 bytes each) = 0x120 bytes, then vec4 = 0x10
static constexpr std::ptrdiff_t kFramePtrPair1      = +0x268; // ptr from [rbx+0xC0], [rbx+0xC8]
static constexpr std::ptrdiff_t kFramePtrPair2      = +0x278; // ptr from [rbx+0xD0], [rbx+0xD8]
static constexpr std::ptrdiff_t kFrameSharedPtr     = +0x2C0; // shared_ptr from [r12+0x1B0/0x1B8] (ptr + refcount)
static constexpr std::ptrdiff_t kFrameParamBlock    = +0x2D0; // vec4 + flags + extra
static constexpr std::ptrdiff_t kFrameSlotIdx       = +0x328; // 3 ptrs (hash lookup result)
static constexpr std::ptrdiff_t kFrameCtx           = +0x4E0; // context record
static constexpr std::ptrdiff_t kFrameItemRec       = +0x500; // item record (0x70 bytes)
static constexpr std::ptrdiff_t kFrameMatrix2       = +0x570; // second matrix block (0x1FC bytes)
static constexpr std::ptrdiff_t kFrameStructPtrFlags= +0x7A0; // struct with ptr + u16 + u8 flags (0x40 bytes)
static constexpr std::ptrdiff_t kFrameStructPtrSize = +0x990; // struct with double + float + ptr + u64 (0x38 bytes)
static constexpr std::ptrdiff_t kFrameSavedA2       = +0xA10; // saved a2 (rdx at entry)
static constexpr std::ptrdiff_t kFrameCookie        = +0xA18; // exception cookie 0xFFFFFFFFFFFFFFFE
static constexpr std::ptrdiff_t kFrameSavedXMM      = +0xA20; // saved XMM6..XMM15 (movaps, 0x90 bytes)
static constexpr std::ptrdiff_t kFrameExtPtrFlags   = +0xB30; // 5 incoming stack args (pointers/flags)
static constexpr std::ptrdiff_t kFrameFlagB38       = +0xB38; // flag byte (stack arg 6 low byte)
static constexpr std::ptrdiff_t kFrameFlagB40       = +0xB40; // flag byte (stack arg 7 low byte)
static constexpr std::ptrdiff_t kFrameFlagB48       = +0xB48; // flag byte (stack arg 8 low byte)
static constexpr std::ptrdiff_t kFrameStackArg9     = +0xB50; // stack arg 9 (pointer)

// Frame size constants
static constexpr std::size_t kFrameBytes = 0xB48;   // sub rsp,0xB48
static constexpr std::size_t kRbpOffset  = 0x80;    // lea rbp,[rsp+0x80]

// Key global addresses
static constexpr up kDataEfd3400      = 0xEFD3400;  // double constant
static constexpr up kData129f8310     = 0x129F8310; // hash key
static constexpr up kData129f8f78     = 0x129F8F78; // hash result
static constexpr up kData129f8f80     = 0x129F8F80; // "PrevBones" TLS probe
static constexpr up kData129f8f88     = 0x129F8F88; // hash result
static constexpr up kData129f8f90     = 0x129F8F90; // "PrevWorld" TLS probe
static constexpr up kData128767c8     = 0x128767C8; // TLS index
static constexpr up kDataF2bf910      = 0xF2BF910;  // jump table
static constexpr up kDataF2bf920      = 0xF2BF920;  // jump table
static constexpr up kDataF2bf930      = 0xF2BF930;  // jump table
static constexpr up kDataF2bf940      = 0xF2BF940;  // jump table
static constexpr up kDataF2bf950      = 0xF2BF950;  // jump table
static constexpr up kDataF2bf960      = 0xF2BF960;  // jump table
static constexpr up kDataF2bf970      = 0xF2BF970;  // jump table
static constexpr up kDataF2bf980      = 0xF2BF980;  // jump table
static constexpr up kDataF2bf990      = 0xF2BF990;  // jump table
static constexpr up kDataF2bf9a0      = 0xF2BF9A0;  // jump table
static constexpr up kDataF2bf9b0      = 0xF2BF9B0;  // jump table
static constexpr up kDataF2bf9c0      = 0xF2BF9C0;  // jump table
static constexpr up kDataF2bf9d0      = 0xF2BF9D0;  // jump table
static constexpr up kDataF557d3f      = 0xF557D3F;  // "PrevBones"
static constexpr up kDataF5eebb4      = 0xF5EEBB4;  // "PrevWorld"
static constexpr up kData1233e1a8     = 0x1233E1A8; // shared_ptr global
static constexpr up kDataF99ffa0      = 0xF99FFA0;  // indirect call guard
static constexpr up kDataF9a8c78      = 0xF9A8C78;  // callback
static constexpr up kDataEee7c00      = 0xEEE7C00;  // float constant
static constexpr up kDataF2beea0      = 0xF2BEEA0;  // jump table

// Layout static asserts (verified against exe frame offsets)
static_assert(kFrameMatrices + 0x200 == kFramePtrPair1, "matrix block size");
static_assert(kFramePtrPair1 + 0x10 == kFramePtrPair2, "ptr pair 1 size");
static_assert(kFramePtrPair2 + 0x48 == kFrameSharedPtr, "ptr pair 2 size");
static_assert(kFrameSharedPtr + 0x10 == kFrameParamBlock, "shared_ptr size");
static_assert(kFrameParamBlock + 0x58 == kFrameSlotIdx, "param block size");
static_assert(kFrameSlotIdx + 0x1B8 == kFrameCtx, "slot index size");
static_assert(kFrameCtx + 0x20 == kFrameItemRec, "ctx record size");
static_assert(kFrameItemRec + 0x70 == kFrameMatrix2, "item record size");
static_assert(kFrameMatrix2 + 0x230 == kFrameStructPtrFlags, "matrix2 block size");
static_assert(kFrameStructPtrFlags + 0x40 == 0x7E0, "struct ptr flags size");
static_assert(kFrameStructPtrSize + 0x38 == 0x9C8, "struct ptr size");
static_assert(kFrameSavedA2 + 8 == kFrameCookie, "saved a2 size");
static_assert(kFrameCookie + 8 == kFrameSavedXMM, "cookie size");
static_assert(kFrameSavedXMM + 0x110 == kFrameExtPtrFlags, "XMM save area size");
static_assert(kFrameExtPtrFlags + 0x20 == kFrameStackArg9, "ext ptr flags size");
static_assert(kFrameBytes == 0xB48, "frame bytes");
static_assert(kRbpOffset == 0x80, "rbp offset");

// Exact x64 Microsoft ABI signature:
// 4 register args (rcx, rdx, r8, r9) + 5 stack args at [rsp+0x28..0x48] at entry
// The stack args are: a5 (ptr), a6 (u8), a7 (u8), a8 (u8), a9 (ptr)
extern "C" void sub_66b2de0(void* a1, void* a2, void* a3, void* a4, void* a5,
                            u8 a6, u8 a7, u8 a8, void* a9);

// Registry entry (defined in sub_66b2de0.cpp for liftcheck)

} // namespace native::framebuilder