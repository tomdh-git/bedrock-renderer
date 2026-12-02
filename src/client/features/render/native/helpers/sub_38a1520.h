#pragma once

#include "client/features/render/rewrite/RewriteRegistry.h"
#include "client/features/render/rewrite/RewriteVerify.h"
#include "sdk/SigManager.h"

#include <cstdint>

// sub_38a1520 (0x38a1520, size 0x1a8, 1.26.62.01): "is any bit set in this 0x200-byte bitmap".
//
// The function folds every one of the 0x200 bytes at [rcx+0x00 .. rcx+0x1FF] into one
// 64-bit accumulator with 64 qword loads, then returns (acc != 0) in AL (setne al at
// 0x38a16c4). It reads exactly 0x200 bytes, writes nothing, and calls nothing.
//
// Callers (docs/functions/e81af20.md: 0xe81afc8, 0xe81afe6, 0xe81b013, 0xe81b035) pass
// RCX = ctx + 0x48 / ctx + 0xA258 / ctx + 0x224A8, i.e. a pointer to a 0x200-byte
// tracked bitmap, and test AL as a bool (jne / je after `test al,al`).

namespace native {

// The object the function reads: a flat 0x200-byte bitmap, accessed as 64 little-endian
// uint64_t qwords. It is not owned by this function; the caller supplies the pointer.
struct Bitmap0x200 {
    uint8_t bytes[0x200];
};

// Offset bounds actually touched by sub_38a1520 (first and last qword).
constexpr uint32_t kBitmapBytes          = 0x200;
constexpr uint32_t kBitmapQwords         = 0x40;
constexpr uint32_t kBitmapFirstQwordOff  = 0x000;
constexpr uint32_t kBitmapLastQwordOff   = 0x1F8;

static_assert(sizeof(Bitmap0x200) == kBitmapBytes, "sub_38a1520: bitmap is 0x200 bytes");
static_assert(kBitmapQwords * 8 == kBitmapBytes, "sub_38a1520: 64 qwords cover 0x200 bytes");
static_assert(kBitmapFirstQwordOff == 0x000, "sub_38a1520: fold starts at [rcx+0x0]");
static_assert(kBitmapLastQwordOff + 8 == kBitmapBytes, "sub_38a1520: last qword ends at 0x200");
static_assert(sizeof(uint64_t) == 8, "sub_38a1520: qword load unit is 8 bytes");
static_assert(sizeof(void*) == 8, "sub_38a1520: x64 ABI, pointer-sized address space");

// Signature: x64 Microsoft ABI, RCX = bitmap pointer, AL = result (bool).
// The exe only reads the bitmap (no stores in 0x38a1520..0x38a16c7), hence `const void*`.
bool sub_38a1520(const void* bitmap);

} // namespace native
