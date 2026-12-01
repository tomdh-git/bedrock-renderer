#pragma once

#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/helpers/sub_bc79ed0.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include "client/features/render/native/helpers/sub_ebdbf10.h"
#include "client/features/render/native/helpers/sub_ebdbf20.h"

namespace native::bgfx {

// UNRESOLVED CALL: sub_ebce430 (0xebce430) - not in native_functions.tsv or native_boundary.tsv
extern "C" void sub_ebce430(void* dst, std::uint8_t value, std::uint32_t count);

// Constants used by the function [V: from disassembly immediates]
inline constexpr std::uint32_t kLimit0x1000 = 0x1000;
inline constexpr std::uint32_t kLimit0xFFF = 0xFFF;
inline constexpr std::uint64_t kMagicMul = 0xCCCCCCCCCCCCCCCDull;
inline constexpr std::uint32_t kShift5 = 5;
inline constexpr std::uint32_t kShift17 = 0x11;
inline constexpr std::uint64_t kInlineBytes = 0x28000;
inline constexpr std::uint32_t kLimit0x118000 = 0x118000;
inline constexpr std::uint32_t kLimit0x27FFF = 0x27FFF;
inline constexpr std::uint8_t kFillValue = 0xFF;
inline constexpr std::uint16_t kSentinelWord = 0xFFFF;
inline constexpr std::uint8_t kByte14 = 0x14;
inline constexpr std::uintptr_t kGuardPageStringRva = 0xF7F68E3;

// Offsets in the state object (rcx/rbx) [V: from disassembly]
inline constexpr std::size_t kOfsF1cfd0c8 = 0x1cfd0c8;
inline constexpr std::size_t kOfsF1dfb48c = 0x1dfb48c;
inline constexpr std::size_t kOfsF1dfb48e = 0x1dfb48e;
inline constexpr std::size_t kOfsF1dfb490 = 0x1dfb490;
inline constexpr std::size_t kOfsF1e55ab8 = 0x1e55ab8;
inline constexpr std::size_t kOfsF1e7dab8 = 0x1e7dab8;
inline constexpr std::size_t kOfsF1e7dac0 = 0x1e7dac0;
inline constexpr std::size_t kOfsF1e7dad0 = 0x1e7dad0;
inline constexpr std::size_t kOfsF1ebf1d8 = 0x1ebf1d8;
inline constexpr std::size_t kOfsF1ebf1e0 = 0x1ebf1e0;
inline constexpr std::size_t kOfsLock = 0x1C0;
inline constexpr std::size_t kOfsElements = 0x1EA5AD8;

// Offsets in r14 object [V: from disassembly]
inline constexpr std::size_t kOfsR14Counter = 0xdc5818;
inline constexpr std::size_t kOfsR14Buffer = 0xdc5820;

// State object layout [V: from disassembly field accesses]
// Offsets verified: f1cfd0c8=0x1cfd0c8, f1dfb48c=0x1dfb48c, f1dfb48e=0x1dfb48e, f1dfb490=0x1dfb490,
// f1e55ab8=0x1e55ab8, f1e7dab8=0x1e7dab8, f1e7dac0=0x1e7dac0, f1e7dad0=0x1e7dad0,
// f1ebf1d8=0x1ebf1d8, f1ebf1e0=0x1ebf1e0
#pragma pack(push, 1)
struct sub_bc74a80_state {
    std::uint8_t pad0x00[0x1cfd0c8];
    void* f1cfd0c8;                          // +0x1cfd0c8  [R] -> r14
    std::uint8_t pad0x1cfd0d0[0xfe3bc];
    std::uint16_t f1dfb48c;                  // +0x1dfb48c  [R/W]  word counter
    std::uint16_t f1dfb48e;                  // +0x1dfb48e  [R]     word limit
    std::uint16_t f1dfb490[0x1000];          // +0x1dfb490  [R]     word array (size inferred)
    std::uint8_t pad0x1dfd490[0x58628];
    std::uint8_t f1e55ab8;                   // +0x1e55ab8  [R]     passed to sub_bc7a3d0
    std::uint8_t pad0x1e55ab9[0x27fff];
    void* f1e7dab8;                          // +0x1e7dab8  [R]     chain head pointer
    std::uint64_t f1e7dac0;                  // +0x1e7dac0  [R/W]   divisor for magic mul
    std::uint8_t pad0x1e7dac8[0x8];
    std::uint8_t f1e7dad0;                   // +0x1e7dad0  [R]     flag byte
    std::uint8_t pad0x1e7dad1[0x41707];
    std::uint8_t f1ebf1d8;                   // +0x1ebf1d8  [R]
    std::uint8_t pad0x1ebf1d9[0x7];
    std::uint8_t f1ebf1e0;                   // +0x1ebf1e0  [R]
};
#pragma pack(pop)

// r14 object ([rbx+0x1cfd0c8]) field offsets [V: from disassembly]
// Offsets verified: fdc5818=0xdc5818, fdc5820=0xdc5820
#pragma pack(push, 1)
struct sub_bc74a80_r14 {
    std::uint8_t pad0x00[0xdc5818];
    std::uint32_t fdc5818;                   // +0xdc5818  [R/W]  counter
    std::uint8_t pad0xdc581c[0x4];
    std::uint8_t fdc5820[0x1000];            // +0xdc5820  [R]    data buffer (size inferred)
};
#pragma pack(pop)

// Element array at rbx+0x1ea5ad8 (stride 0x28 = 40 bytes) [V: lea r15,[rbx+rax*8]; add r15,0x1ea5ad8; mov byte ptr [rbx+rax*8+0x1ea5ae8],0]
#pragma pack(push, 1)
struct sub_bc74a80_elem {
    std::uint8_t data[0x28];                 // stride 0x28
};
#pragma pack(pop)

// Layout assertions
static_assert(offsetof(sub_bc74a80_state, f1cfd0c8) == 0x1cfd0c8, "state f1cfd0c8 offset");
static_assert(offsetof(sub_bc74a80_state, f1dfb48c) == 0x1dfb48c, "state f1dfb48c offset");
static_assert(offsetof(sub_bc74a80_state, f1dfb48e) == 0x1dfb48e, "state f1dfb48e offset");
static_assert(offsetof(sub_bc74a80_state, f1dfb490) == 0x1dfb490, "state f1dfb490 offset");
static_assert(offsetof(sub_bc74a80_state, f1e55ab8) == 0x1e55ab8, "state f1e55ab8 offset");
static_assert(offsetof(sub_bc74a80_state, f1e7dab8) == 0x1e7dab8, "state f1e7dab8 offset");
static_assert(offsetof(sub_bc74a80_state, f1e7dac0) == 0x1e7dac0, "state f1e7dac0 offset");
static_assert(offsetof(sub_bc74a80_state, f1e7dad0) == 0x1e7dad0, "state f1e7dad0 offset");
static_assert(offsetof(sub_bc74a80_state, f1ebf1d8) == 0x1ebf1d8, "state f1ebf1d8 offset");
static_assert(offsetof(sub_bc74a80_state, f1ebf1e0) == 0x1ebf1e0, "state f1ebf1e0 offset");

static_assert(offsetof(sub_bc74a80_r14, fdc5818) == 0xdc5818, "r14 fdc5818 offset");
static_assert(offsetof(sub_bc74a80_r14, fdc5820) == 0xdc5820, "r14 fdc5820 offset");

static_assert(sizeof(sub_bc74a80_elem) == 0x28, "elem size 0x28");

// Function signature: x64 Microsoft ABI
// rcx = state* (this), rdx = output_word*, r8 = flag_byte, r9 = source_words*, stack = 5th arg
void sub_bc74a80(void* state, void* out_word, std::uint8_t flag, const std::uint16_t* src_words, std::uint8_t stack_arg);

} // namespace native::bgfx