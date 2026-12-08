#pragma once

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::dragon {

// LIFT 0xc288990 size 0x1f82 1.26.62.01 per-frame loader tracked-list merge (from endFrame)
// Complete function joining chunks c00 (0xc288990..0xc28a010) and c01 (0xc28a010..0xc28a912).
// Prologue: push r15,r14,r13,r12,rsi,rdi,rbp,rbx; sub rsp,0x68; movaps [rsp+0x50],xmm6
// Epilogue: movaps xmm6,[rsp+0x50]; add rsp,0x68; pop rbx,rbp,rdi,rsi,r12,r13,r14,r15; ret

// Data slot RVAs (accessed via native::gameData)
constexpr std::uintptr_t kDataSlot_1233E1A8 = 0x1233E1A8; // allocator object
constexpr std::uintptr_t kDataSlot_F99FFA0  = 0xF99FFA0;  // sub_eea6040 thunk (guarded indirect call)
constexpr std::uintptr_t kDataSlot_F9A8C78  = 0xF9A8C78;  // invalid-parameter thunk

// Offsets from object base (r12/rcx at entry)
constexpr std::ptrdiff_t OFF_4C8  = 0x4C8;
constexpr std::ptrdiff_t OFF_4D0  = 0x4D0;
constexpr std::ptrdiff_t OFF_4D8  = 0x4D8;
constexpr std::ptrdiff_t OFF_688  = 0x688;
constexpr std::ptrdiff_t OFF_8D0  = 0x8D0;
constexpr std::ptrdiff_t OFF_710  = 0x710;
constexpr std::ptrdiff_t OFF_B18  = 0xB18;
constexpr std::ptrdiff_t OFF_958  = 0x958;
constexpr std::ptrdiff_t OFF_1020 = 0x1020;
constexpr std::ptrdiff_t OFF_E60  = 0xE60;
constexpr std::ptrdiff_t OFF_DA8  = 0xDA8;
constexpr std::ptrdiff_t OFF_BE8  = 0xBE8;
constexpr std::ptrdiff_t OFF_10C0 = 0x10C0;
constexpr std::ptrdiff_t OFF_10C8 = 0x10C8;
constexpr std::ptrdiff_t OFF_10D0 = 0x10D0;
constexpr std::ptrdiff_t OFF_1280 = 0x1280;
constexpr std::ptrdiff_t OFF_1308 = 0x1308;
constexpr std::ptrdiff_t OFF_1310 = 0x1310;
constexpr std::ptrdiff_t OFF_1318 = 0x1318;
constexpr std::ptrdiff_t OFF_14C8 = 0x14C8;

// Node structure: [0]=next, [0x18]=begin, [0x20]=end, [0x30]=tag byte
constexpr size_t NODE_SIZE = 0x10;
constexpr size_t NODE_NEXT   = 0x00;
constexpr size_t NODE_BEGIN  = 0x18;
constexpr size_t NODE_END    = 0x20;
constexpr size_t NODE_TAG    = 0x30;

// Element layout: 16 bytes [0]=payload ptr, [8]=control block ptr
// Control block: refcount at +0xC, vtable at [0], release fn at vtable[1]
constexpr size_t ELEM_SIZE = 0x10;
constexpr size_t CTRL_REFCNT_OFF = 0xC;

// Sentinel value for capacity limit
constexpr std::uintptr_t SENTINEL = 0xFFFFFFFFFFFFFFFull;

// Forward declarations for callees
// 0xE935700 is lift-set: deallocate (ptr, size)
void sub_e935700(void* ptr, std::uintptr_t size);

// 0x9BC830 is alloc boundary: reports allocation failure (bytes)
void sub_9bc830(std::uintptr_t bytes);

// 0x75B60 is stl boundary: 4 void* args (noreturn)
[[noreturn]] void sub_75b60(void*, void*, void*, void*);

// 0x75740 is stl boundary: 1 uintptr_t arg (noreturn)
[[noreturn]] void sub_75740(std::uintptr_t);

// The complete lifted function with exact x64 ABI signature
// rcx = this, rdx/r8/r9 = stored/forwarded only (never dereferenced)
void sub_c288990(void* rcx, void* rdx, void* r8, void* r9);

} // namespace native::dragon